"""
Standalone script: manually build blink.hex using SDCC.
Run after PlatformIO build:  python extra_script.py
"""
import os
import sys
import subprocess

SRC_DIR = "src"
INCLUDE_DIR = "include"
BUILD_DIR = "build"
OUT_NAME = "blink"

# SDCC locations to try (system install first, then PlatformIO toolchain)
SDCC_PATHS = [
    r"C:\Program Files\SDCC\bin\sdcc.exe",
    os.path.join(os.path.expanduser("~"),
        ".platformio", "packages", "toolchain-sdcc", "bin", "sdcc.exe"),
]


def find_sdcc():
    for p in SDCC_PATHS:
        if os.path.exists(p):
            return p
    # last resort: try PATH
    return "sdcc"


def main():
    sdcc = find_sdcc()
    packihx = os.path.join(os.path.dirname(sdcc), "packihx.exe")
    if not os.path.exists(packihx):
        packihx = "packihx"

    print(f"SDCC: {sdcc}")
    os.makedirs(BUILD_DIR, exist_ok=True)

    # compile sources
    for f in sorted(os.listdir(SRC_DIR)):
        if f.endswith('.c'):
            src = os.path.join(SRC_DIR, f)
            rel = os.path.join(BUILD_DIR, f.replace('.c', '.rel'))
            cmd = [sdcc, "-c", "-mmcs51", f"-I{INCLUDE_DIR}", "-o", rel, src]
            print(" ".join(cmd))
            if subprocess.run(cmd).returncode != 0:
                print("ERROR: Compilation failed")
                sys.exit(1)

    # gather .rel files
    rels = [os.path.join(BUILD_DIR, f) for f in os.listdir(BUILD_DIR) if f.endswith('.rel')]
    if not rels:
        print("No .rel files found")
        sys.exit(1)

    # link
    cmd_link = [sdcc, "-mmcs51", "-o", OUT_NAME] + rels
    print(" ".join(cmd_link))
    if subprocess.run(cmd_link).returncode != 0:
        print("ERROR: Link failed")
        sys.exit(1)

    # pack to hex
    with open(f"{OUT_NAME}.hex", "w") as out:
        if subprocess.run([packihx, OUT_NAME], stdout=out).returncode != 0:
            print("ERROR: packihx failed")
            sys.exit(1)

    print(f"Done: {OUT_NAME}.hex")


if __name__ == "__main__":
    main()
