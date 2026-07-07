/*---------------------------------------------------------------------*/
/* --- STC MCU Limited ------------------------------------------------*/
/* --- STC 1T Series MCU Demo Programme -------------------------------*/
/* --- Mobile: (86)13922805190 ----------------------------------------*/
/* --- Fax: 86-0513-55012956,55012947,55012969 ------------------------*/
/* --- Tel: 86-0513-55012928,55012929,55012966 ------------------------*/
/* --- Web: www.STCMCU.com --------------------------------------------*/
/* --- Web: www.STCMCUDATA.com  ---------------------------------------*/
/* --- QQ:  800003751 -------------------------------------------------*/
/* 如果要在程序中使用此代码,请在程序中注明使用了STC的资料及程序            */
/*---------------------------------------------------------------------*/

#include	"Config.h"
#include	"STC8G_H_GPIO.h"
#include	"STC8G_H_Delay.h"

/***************	功能说明	****************

本例程基于STC8H8K64U为主控芯片的实验箱8进行编写测试，STC8G、STC8H系列芯片可通用参考.

程序使用P10(R)、P11(G)、P16(B)控制RGB LED，输出低驱动。
流水闪烁顺序：R → G → B → RG → RB → GB → RGB → 循环

下载时, 选择时钟 24MHz (可以在配置文件"Config.h"中修改).

******************************************/

/*************	本地常量声明	**************/
// RGB流水序列，写入P1端口的值（低电平驱动：0=亮, 1=灭）
// P10=bit0(R红), P11=bit1(G绿), P16=bit6(B蓝)
// 未使用的P1引脚(bits 7,5,4,3,2)保持高电平(灭)
unsigned char code rgbSeq[] = {
	0xFE,  // R:   仅P10=0亮（红）
	0xFD,  // G:   仅P11=0亮（绿）
	0xBF,  // B:   仅P16=0亮（蓝）
	0xFC,  // RG:  P10=0,P11=0亮（红+绿=黄）
	0xBE,  // RB:  P10=0,P16=0亮（红+蓝=品红）
	0xBD,  // GB:  P11=0,P16=0亮（绿+蓝=青）
	0xBC   // RGB: P10=0,P11=0,P16=0全亮（白）
};


/*************	本地变量声明	**************/
unsigned char rgbIndex;


/*************	本地函数声明	**************/


/*************  外部函数和变量声明 *****************/


/******************** IO配置函数 **************************/
void	GPIO_config(void)
{
	GPIO_InitTypeDef	GPIO_InitStructure; 		//结构定义
	GPIO_InitStructure.Pin  = GPIO_Pin_0; 		//指定要初始化的IO, GPIO_Pin_0 ~ GPIO_Pin_7
	GPIO_InitStructure.Mode = GPIO_PullUp; 		//指定IO的输入或输出方式,GPIO_PullUp,GPIO_HighZ,GPIO_OUT_OD,GPIO_OUT_PP
	GPIO_Inilize(GPIO_P4,&GPIO_InitStructure); 	//初始化 P4.0 用于LED电源控制

	GPIO_InitStructure.Pin  = GPIO_Pin_0 | GPIO_Pin_1 | GPIO_Pin_6; 	//指定要初始化的IO: P10(R), P11(G), P16(B)
	GPIO_InitStructure.Mode = GPIO_PullUp; 		//指定IO的输入或输出方式,GPIO_PullUp,GPIO_HighZ,GPIO_OUT_OD,GPIO_OUT_PP
	GPIO_Inilize(GPIO_P1,&GPIO_InitStructure); 	//初始化 P1口RGB引脚
}
/******************** 主函数 **************************/
void main(void)
{
	EAXSFR();		/* 扩展寄存器访问使能 */
	GPIO_config();
	P40 = 0; 		//LED Power On
	rgbIndex = 0;

	while(1)
	{
		P1 = rgbSeq[rgbIndex];	//输出RGB组合（低电平驱动：0=亮）
		rgbIndex++;
		if(rgbIndex > 6)
		{
			rgbIndex = 0;
		}
		delay_ms(250);
		delay_ms(250);
	}
}
