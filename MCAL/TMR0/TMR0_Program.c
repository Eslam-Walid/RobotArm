/*
 * TMR0_Program.c
 *
 *  Created on: Sep 1, 2025
 *      Author: basel
 */

//LIB
#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/ErrType.h"

//MCAL
#include "TMR0_Register.h"
#include "TMR0_Prv.h"
#include "TMR0_Cfg.h"
#include "TMR0_Interface.h"



/*Normal Mode*/
uint8 Prescaler_Value = SYS_CLK_DIV8;
void (*GOF_PF)(void)=NULL;
void (*GCTC_PF)(void)=NULL;
void TMR0_voidNormalModeInit(void)
{
	//Select mode
	CLR_BIT(TCCR0,WGM00);
	CLR_BIT(TCCR0,WGM01);
	//Set preload value
	TCNT0 = PRELOAD_u8VALUE;
	//Enable Interrupt
	SET_BIT(TIMSK,TOIE0);
	//Set prescaler
	Prescaler_Value &= 0x07; //0b 0000 0111
	TCCR0 &=0xF8; //0b 1111 1000
	TCCR0 |=Prescaler_Value;

}
void TMR0_voidSetCallBackOV(void (*Copy_PF)(void))
{
	if (Copy_PF != NULL)
	{
		GOF_PF =Copy_PF;
	}

}

void __vector_11(void)  __attribute__((signal));
void __vector_11(void)
{
	static uint32 Counter;
	Counter++;
	if(Counter == NO_u8OF_COUNTS)
	{
		if(GOF_PF != NULL)
		{
			GOF_PF();
		}
		Counter=0;
		TCNT0 =PRELOAD_u8VALUE;
	}
}



/*==============CTC Mode=============*/

void TMR0_voidCTCModeInit(void)
{
	//Select mode
	CLR_BIT(TCCR0,WGM00);
	SET_BIT(TCCR0,WGM01);
	//Set preload value
	OCR0 = COMPERe_u8VALUE;
	//Enable Interrupt
	SET_BIT(TIMSK,OCIE0);
	//Set prescaler
	/*Prescaler_Value &= 0x03; //0b 0000 0011
	TCCR0 &=0xF8; //0b 1111 1000
	TCCR0 |=Prescaler_Value;*/

	SET_BIT(TCCR0,CS00);
	SET_BIT(TCCR0,CS01);

	CLR_BIT(TCCR0,CS02);


}
void TMR0_voidSetCallBackCTC(void (*Copy_PF)(void))
{
	if (Copy_PF != NULL)
	{
		GCTC_PF =Copy_PF;
	}
}


void __vector_10(void)  __attribute__((signal));
void __vector_10(void)
{
	static uint32 Counter;
	Counter++;
	if(Counter == NO_u8CTC_COUNTS)
	{
		if(GCTC_PF != NULL)
		{
			GCTC_PF();
		}
		Counter=0;
	}
}

/*==============PWM Mode=============*/

void TMR0_voidFastPWMModeInit(void)
{
	// Select Mode
	SET_BIT(TCCR0, WGM00);
	SET_BIT(TCCR0, WGM01);

	// Non-inverting mode
	CLR_BIT(TCCR0, COM00);
	SET_BIT(TCCR0, COM01);

	// Set default compere mode
	//OCR0 = 50;
	TMR0_voidSetDuteyCycle(50);
	//SET Prescaler
	Prescaler_Value &= 0x07; //0b 0000 0111
	TCCR0 &=0xF8; //0b 1111 1000
	TCCR0 |=Prescaler_Value;
}
void TMR0_voidSetDuteyCycle(uint8 Copy_u8DutyCycle)
{
	uint8 Compare = (uint8)(((uint16)(Copy_u8DutyCycle * 256)) / 100);
	OCR0 = Compare;
}

/*==============PWM PH Mode=============*/

void TMR0_voidPWMPhasCorrectModeInit(void)
{
	// Select Mode
	SET_BIT(TCCR0, WGM00);
	CLR_BIT(TCCR0, WGM01);

	// Non-inverting mode
	SET_BIT(TCCR0, COM00);
	SET_BIT(TCCR0, COM01);

	// Set default compere mode
	//OCR0 = 50;
	TMR0_voidSetDuteyCyclePH(50);
	//SET Prescaler
	Prescaler_Value &= 0x07; //0b 0000 0111
	TCCR0 &=0xF8; //0b 1111 1000
	TCCR0 |=Prescaler_Value;
}
void TMR0_voidSetDuteyCyclePH(uint8 Copy_u8DutyCycle){
	uint8 Compare = (uint8)(((uint16)(Copy_u8DutyCycle * 256)) / 100);
	OCR0 = Compare;
}





