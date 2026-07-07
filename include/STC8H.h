#ifndef __STC8H_H__
#define __STC8H_H__

/////////////////////////////////////////////////

/* SDCC mappings for memory qualifiers and nop intrinsic. */
#ifndef xdata
#define xdata __xdata
#endif
#ifndef code
#define code __code
#endif
#ifndef idata
#define idata __idata
#endif
#ifndef data
#define data __data
#endif
#ifndef _nop_
#ifdef __SDCC__
#define _nop_() __asm("nop")
#else
#define _nop_() ((void)0)
#endif
#endif



//������ͷ�ļ���,���������ٰ���"REG51.H"

volatile __sfr __at(0x80) P0;
volatile __sbit __at(0x80) P00;
volatile __sbit __at(0x81) P01;
volatile __sbit __at(0x82) P02;
volatile __sbit __at(0x83) P03;
volatile __sbit __at(0x84) P04;
volatile __sbit __at(0x85) P05;
volatile __sbit __at(0x86) P06;
volatile __sbit __at(0x87) P07;

volatile __sfr __at(0x81) SP;
volatile __sfr __at(0x82) DPL;
volatile __sfr __at(0x83) DPH;
volatile __sfr __at(0x84) S4CON;
volatile __sfr __at(0x85) S4BUF;
volatile __sfr __at(0x87) PCON;

volatile __sfr __at(0x88) TCON;
volatile __sbit __at(0x8F) TF1;
volatile __sbit __at(0x8E) TR1;
volatile __sbit __at(0x8D) TF0;
volatile __sbit __at(0x8C) TR0;
volatile __sbit __at(0x8B) IE1;
volatile __sbit __at(0x8A) IT1;
volatile __sbit __at(0x89) IE0;
volatile __sbit __at(0x88) IT0;

volatile __sfr __at(0x89) TMOD;
volatile __sfr __at(0x8a) TL0;
volatile __sfr __at(0x8b) TL1;
volatile __sfr __at(0x8c) TH0;
volatile __sfr __at(0x8d) TH1;
volatile __sfr __at(0x8e) AUXR;
volatile __sfr __at(0x8f) INTCLKO;

volatile __sfr __at(0x90) P1;
volatile __sbit __at(0x90) P10;
volatile __sbit __at(0x91) P11;
volatile __sbit __at(0x92) P12;
volatile __sbit __at(0x93) P13;
volatile __sbit __at(0x94) P14;
volatile __sbit __at(0x95) P15;
volatile __sbit __at(0x96) P16;
volatile __sbit __at(0x97) P17;

volatile __sfr __at(0x91) P1M1;
volatile __sfr __at(0x92) P1M0;
volatile __sfr __at(0x93) P0M1;
volatile __sfr __at(0x94) P0M0;
volatile __sfr __at(0x95) P2M1;
volatile __sfr __at(0x96) P2M0;

volatile __sfr __at(0x98) SCON;
volatile __sbit __at(0x9F) SM0;
volatile __sbit __at(0x9E) SM1;
volatile __sbit __at(0x9D) SM2;
volatile __sbit __at(0x9C) REN;
volatile __sbit __at(0x9B) TB8;
volatile __sbit __at(0x9A) RB8;
volatile __sbit __at(0x99) TI;
volatile __sbit __at(0x98) RI;

volatile __sfr __at(0x99) SBUF;
volatile __sfr __at(0x9a) S2CON;
volatile __sfr __at(0x9b) S2BUF;
volatile __sfr __at(0x9d) IRCBAND;
volatile __sfr __at(0x9e) LIRTRIM;
volatile __sfr __at(0x9f) IRTRIM;

volatile __sfr __at(0xa0) P2;
volatile __sbit __at(0xa0) P20;
volatile __sbit __at(0xa1) P21;
volatile __sbit __at(0xa2) P22;
volatile __sbit __at(0xa3) P23;
volatile __sbit __at(0xa4) P24;
volatile __sbit __at(0xa5) P25;
volatile __sbit __at(0xa6) P26;
volatile __sbit __at(0xa7) P27;

volatile __sfr __at(0xa2) P_SW1;

volatile __sfr __at(0xa8) IE;
volatile __sbit __at(0xaf) EA;
volatile __sbit __at(0xae) ELVD;
volatile __sbit __at(0xad) EADC;
volatile __sbit __at(0xac) ES;
volatile __sbit __at(0xab) ET1;
volatile __sbit __at(0xaa) EX1;
volatile __sbit __at(0xa9) ET0;
volatile __sbit __at(0xa8) EX0;

volatile __sfr __at(0xa9) SADDR;
volatile __sfr __at(0xaa) WKTCL;
volatile __sfr __at(0xab) WKTCH;
volatile __sfr __at(0xac) S3CON;
volatile __sfr __at(0xad) S3BUF;
volatile __sfr __at(0xae) TA;
volatile __sfr __at(0xaf) IE2;

volatile __sfr __at(0xb0) P3;
volatile __sbit __at(0xb0) P30;
volatile __sbit __at(0xb1) P31;
volatile __sbit __at(0xb2) P32;
volatile __sbit __at(0xb3) P33;
volatile __sbit __at(0xb4) P34;
volatile __sbit __at(0xb5) P35;
volatile __sbit __at(0xb6) P36;
volatile __sbit __at(0xb7) P37;

volatile __sbit __at(0xb7) RD;
volatile __sbit __at(0xb6) WR;
volatile __sbit __at(0xb5) T1;
volatile __sbit __at(0xb4) T0;
volatile __sbit __at(0xb3) INT1;
volatile __sbit __at(0xb2) INT0;
volatile __sbit __at(0xb1) TXD;
volatile __sbit __at(0xb0) RXD;

volatile __sfr __at(0xb1) P3M1;
volatile __sfr __at(0xb2) P3M0;
volatile __sfr __at(0xb3) P4M1;
volatile __sfr __at(0xb4) P4M0;
volatile __sfr __at(0xb5) IP2;
volatile __sfr __at(0xb6) IP2H;
volatile __sfr __at(0xb7) IPH;

volatile __sfr __at(0xb8) IP;
volatile __sbit __at(0xbf) PPCA;
volatile __sbit __at(0xbe) PLVD;
volatile __sbit __at(0xbd) PADC;
volatile __sbit __at(0xbc) PS;
volatile __sbit __at(0xbb) PT1;
volatile __sbit __at(0xba) PX1;
volatile __sbit __at(0xb9) PT0;
volatile __sbit __at(0xb8) PX0;

volatile __sfr __at(0xb9) SADEN;
volatile __sfr __at(0xba) P_SW2;
volatile __sfr __at(0xbc) ADC_CONTR;
volatile __sfr __at(0xbd) ADC_RES;
volatile __sfr __at(0xbe) ADC_RESL;

volatile __sfr __at(0xc0) P4;
volatile __sbit __at(0xc0) P40;
volatile __sbit __at(0xc1) P41;
volatile __sbit __at(0xc2) P42;
volatile __sbit __at(0xc3) P43;
volatile __sbit __at(0xc4) P44;
volatile __sbit __at(0xc5) P45;
volatile __sbit __at(0xc6) P46;
volatile __sbit __at(0xc7) P47;

volatile __sfr __at(0xc1) WDT_CONTR;
volatile __sfr __at(0xc2) IAP_DATA;
volatile __sfr __at(0xc3) IAP_ADDRH;
volatile __sfr __at(0xc4) IAP_ADDRL;
volatile __sfr __at(0xc5) IAP_CMD;
volatile __sfr __at(0xc6) IAP_TRIG;
volatile __sfr __at(0xc7) IAP_CONTR;

volatile __sfr __at(0xc8) P5;
volatile __sbit __at(0xc8) P50;
volatile __sbit __at(0xc9) P51;
volatile __sbit __at(0xca) P52;
volatile __sbit __at(0xcb) P53;
volatile __sbit __at(0xcc) P54;
volatile __sbit __at(0xcd) P55;
volatile __sbit __at(0xce) P56;
volatile __sbit __at(0xcf) P57;

volatile __sfr __at(0xc9) P5M1;
volatile __sfr __at(0xca) P5M0;
volatile __sfr __at(0xcb) P6M1;
volatile __sfr __at(0xcc) P6M0;
volatile __sfr __at(0xcd) SPSTAT;
volatile __sfr __at(0xce) SPCTL;
volatile __sfr __at(0xcf) SPDAT;

volatile __sfr __at(0xd0) PSW;
volatile __sbit __at(0xd7) CY;
volatile __sbit __at(0xd6) AC;
volatile __sbit __at(0xd5) F0;
volatile __sbit __at(0xd4) RS1;
volatile __sbit __at(0xd3) RS0;
volatile __sbit __at(0xd2) OV;
volatile __sbit __at(0xd1) F1;
volatile __sbit __at(0xd0) P;

volatile __sfr __at(0xd1) T4T3M;
volatile __sfr __at(0xd2) T4H;
volatile __sfr __at(0xd3) T4L;
volatile __sfr __at(0xd4) T3H;
volatile __sfr __at(0xd5) T3L;
volatile __sfr __at(0xd6) T2H;
volatile __sfr __at(0xd7) T2L;

volatile __sfr __at(0xd1) T3T4M;
volatile __sfr __at(0xd2) TH4;
volatile __sfr __at(0xd3) TL4;
volatile __sfr __at(0xd4) TH3;
volatile __sfr __at(0xd5) TL3;
volatile __sfr __at(0xd6) TH2;
volatile __sfr __at(0xd7) TL2;

volatile __sfr __at(0xdc) USBCLK;
volatile __sfr __at(0xdc) PLLCR;
volatile __sfr __at(0xdd) MDU32SR;
volatile __sfr __at(0xde) ADCCFG;
volatile __sfr __at(0xdf) IP3;
volatile __sfr __at(0xe0) ACC;
volatile __sfr __at(0xe1) P7M1;
volatile __sfr __at(0xe2) P7M0;
volatile __sfr __at(0xe3) DPS;
volatile __sfr __at(0xe4) DPL1;
volatile __sfr __at(0xe5) DPH1;
volatile __sfr __at(0xe6) CMPCR1;
volatile __sfr __at(0xe7) CMPCR2;

volatile __sfr __at(0xe8) P6;
volatile __sbit __at(0xe8) P60;
volatile __sbit __at(0xe9) P61;
volatile __sbit __at(0xea) P62;
volatile __sbit __at(0xeb) P63;
volatile __sbit __at(0xec) P64;
volatile __sbit __at(0xed) P65;
volatile __sbit __at(0xee) P66;
volatile __sbit __at(0xef) P67;

volatile __sfr __at(0xec) USBDAT;
volatile __sfr __at(0xed) MDU32CR;
volatile __sfr __at(0xee) IP3H;
volatile __sfr __at(0xef) AUXINTIF;
volatile __sfr __at(0xf0) B;
volatile __sfr __at(0xf4) USBCON;
volatile __sfr __at(0xf5) IAP_TPS;

volatile __sfr __at(0xf8) P7;
volatile __sbit __at(0xf8) P70;
volatile __sbit __at(0xf9) P71;
volatile __sbit __at(0xfa) P72;
volatile __sbit __at(0xfb) P73;
volatile __sbit __at(0xfc) P74;
volatile __sbit __at(0xfd) P75;
volatile __sbit __at(0xfe) P76;
volatile __sbit __at(0xff) P77;

volatile __sfr __at(0xfc) USBADR;
volatile __sfr __at(0xff) RSTCFG;

//�������⹦�ܼĴ���λ����չRAM����
//������Щ�Ĵ���,���Ƚ�P_SW2��BIT7����Ϊ1,�ſ�������д

/////////////////////////////////////////////////
//FF00H-FFFFH
/////////////////////////////////////////////////


/////////////////////////////////////////////////
//FE00H-FEFFH
/////////////////////////////////////////////////

#define     CLKSEL                  (*(volatile unsigned char __xdata *)0xfe00)
#define     CLKDIV                  (*(volatile unsigned char __xdata *)0xfe01)
#define     HIRCCR                  (*(volatile unsigned char __xdata *)0xfe02)
#define     XOSCCR                  (*(volatile unsigned char __xdata *)0xfe03)
#define     IRC32KCR                (*(volatile unsigned char __xdata *)0xfe04)
#define     MCLKOCR                 (*(volatile unsigned char __xdata *)0xfe05)
#define     IRCDB                   (*(volatile unsigned char __xdata *)0xfe06)
#define     IRC48MCR                (*(volatile unsigned char __xdata *)0xfe07)
#define     X32KCR                  (*(volatile unsigned char __xdata *)0xfe08)
#define     HSCLKDIV                (*(volatile unsigned char __xdata *)0xfe0b)

#define     P0PU                    (*(volatile unsigned char __xdata *)0xfe10)
#define     P1PU                    (*(volatile unsigned char __xdata *)0xfe11)
#define     P2PU                    (*(volatile unsigned char __xdata *)0xfe12)
#define     P3PU                    (*(volatile unsigned char __xdata *)0xfe13)
#define     P4PU                    (*(volatile unsigned char __xdata *)0xfe14)
#define     P5PU                    (*(volatile unsigned char __xdata *)0xfe15)
#define     P6PU                    (*(volatile unsigned char __xdata *)0xfe16)
#define     P7PU                    (*(volatile unsigned char __xdata *)0xfe17)
#define     P0NCS                   (*(volatile unsigned char __xdata *)0xfe18)
#define     P1NCS                   (*(volatile unsigned char __xdata *)0xfe19)
#define     P2NCS                   (*(volatile unsigned char __xdata *)0xfe1a)
#define     P3NCS                   (*(volatile unsigned char __xdata *)0xfe1b)
#define     P4NCS                   (*(volatile unsigned char __xdata *)0xfe1c)
#define     P5NCS                   (*(volatile unsigned char __xdata *)0xfe1d)
#define     P6NCS                   (*(volatile unsigned char __xdata *)0xfe1e)
#define     P7NCS                   (*(volatile unsigned char __xdata *)0xfe1f)
#define     P0SR                    (*(volatile unsigned char __xdata *)0xfe20)
#define     P1SR                    (*(volatile unsigned char __xdata *)0xfe21)
#define     P2SR                    (*(volatile unsigned char __xdata *)0xfe22)
#define     P3SR                    (*(volatile unsigned char __xdata *)0xfe23)
#define     P4SR                    (*(volatile unsigned char __xdata *)0xfe24)
#define     P5SR                    (*(volatile unsigned char __xdata *)0xfe25)
#define     P6SR                    (*(volatile unsigned char __xdata *)0xfe26)
#define     P7SR                    (*(volatile unsigned char __xdata *)0xfe27)
#define     P0DR                    (*(volatile unsigned char __xdata *)0xfe28)
#define     P1DR                    (*(volatile unsigned char __xdata *)0xfe29)
#define     P2DR                    (*(volatile unsigned char __xdata *)0xfe2a)
#define     P3DR                    (*(volatile unsigned char __xdata *)0xfe2b)
#define     P4DR                    (*(volatile unsigned char __xdata *)0xfe2c)
#define     P5DR                    (*(volatile unsigned char __xdata *)0xfe2d)
#define     P6DR                    (*(volatile unsigned char __xdata *)0xfe2e)
#define     P7DR                    (*(volatile unsigned char __xdata *)0xfe2f)
#define     P0IE                    (*(volatile unsigned char __xdata *)0xfe30)
#define     P1IE                    (*(volatile unsigned char __xdata *)0xfe31)
#define     P2IE                    (*(volatile unsigned char __xdata *)0xfe32)
#define     P3IE                    (*(volatile unsigned char __xdata *)0xfe33)
#define     P4IE                    (*(volatile unsigned char __xdata *)0xfe34)
#define     P5IE                    (*(volatile unsigned char __xdata *)0xfe35)
#define     P6IE                    (*(volatile unsigned char __xdata *)0xfe36)
#define     P7IE                    (*(volatile unsigned char __xdata *)0xfe37)

#define     LCMIFCFG                (*(unsigned char volatile xdata *)0xfe50)
#define     LCMIFCFG2               (*(unsigned char volatile xdata *)0xfe51)
#define     LCMIFCR                 (*(unsigned char volatile xdata *)0xfe52)
#define     LCMIFSTA                (*(unsigned char volatile xdata *)0xfe53)
#define     LCMIFDATL               (*(unsigned char volatile xdata *)0xfe54)
#define     LCMIFDATH               (*(unsigned char volatile xdata *)0xfe55)

#define     RTCCR                   (*(unsigned char volatile xdata *)0xfe60)
#define     RTCCFG                  (*(unsigned char volatile xdata *)0xfe61)
#define     RTCIEN                  (*(unsigned char volatile xdata *)0xfe62)
#define     RTCIF                   (*(unsigned char volatile xdata *)0xfe63)
#define     ALAHOUR                 (*(unsigned char volatile xdata *)0xfe64)
#define     ALAMIN                  (*(unsigned char volatile xdata *)0xfe65)
#define     ALASEC                  (*(unsigned char volatile xdata *)0xfe66)
#define     ALASSEC                 (*(unsigned char volatile xdata *)0xfe67)
#define     INIYEAR                 (*(unsigned char volatile xdata *)0xfe68)
#define     INIMONTH                (*(unsigned char volatile xdata *)0xfe69)
#define     INIDAY                  (*(unsigned char volatile xdata *)0xfe6a)
#define     INIHOUR                 (*(unsigned char volatile xdata *)0xfe6b)
#define     INIMIN                  (*(unsigned char volatile xdata *)0xfe6c)
#define     INISEC                  (*(unsigned char volatile xdata *)0xfe6d)
#define     INISSEC                 (*(unsigned char volatile xdata *)0xfe6e)
#define     YEAR                    (*(unsigned char volatile xdata *)0xfe70)
#define     MONTH                   (*(unsigned char volatile xdata *)0xfe71)
#define     DAY                     (*(unsigned char volatile xdata *)0xfe72)
#define     HOUR                    (*(unsigned char volatile xdata *)0xfe73)
#define     MIN                     (*(unsigned char volatile xdata *)0xfe74)
#define     SEC                     (*(unsigned char volatile xdata *)0xfe75)
#define     SSEC                    (*(unsigned char volatile xdata *)0xfe76)

#define     T11CR                   (*(unsigned char volatile xdata *)0xfe78)
#define     T11PS                   (*(unsigned char volatile xdata *)0xfe79)
#define     T11H                    (*(unsigned char volatile xdata *)0xfe7a)
#define     T11L                    (*(unsigned char volatile xdata *)0xfe7b)

#define     I2CCFG                  (*(unsigned char volatile xdata *)0xfe80)
#define     I2CMSCR                 (*(unsigned char volatile xdata *)0xfe81)
#define     I2CMSST                 (*(unsigned char volatile xdata *)0xfe82)
#define     I2CSLCR                 (*(unsigned char volatile xdata *)0xfe83)
#define     I2CSLST                 (*(unsigned char volatile xdata *)0xfe84)
#define     I2CSLADR                (*(unsigned char volatile xdata *)0xfe85)
#define     I2CTXD                  (*(unsigned char volatile xdata *)0xfe86)
#define     I2CRXD                  (*(unsigned char volatile xdata *)0xfe87)
#define     I2CMSAUX                (*(unsigned char volatile xdata *)0xfe88)

#define     SPFUNC                  (*(unsigned char volatile xdata *)0xfe98)
#define     RSTFLAG                 (*(unsigned char volatile xdata *)0xfe99)

#define     TM2PS                   (*(unsigned char volatile xdata *)0xfea2)
#define     TM3PS                   (*(unsigned char volatile xdata *)0xfea3)
#define     TM4PS                   (*(unsigned char volatile xdata *)0xfea4)
#define     ADCTIM                  (*(unsigned char volatile xdata *)0xfea8)
#define     T3T4PIN                 (*(unsigned char volatile xdata *)0xfeac)
#define     ADCEXCFG                (*(unsigned char volatile xdata *)0xfead)
#define     CMPEXCFG                (*(unsigned char volatile xdata *)0xfeae)

#endif
