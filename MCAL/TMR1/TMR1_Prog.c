/*
 * TMR1_Prog.c
 *
 *  Created on: Sep 2, 2025
 *      Author: Kishta
 */

//LIB
#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/ErrType.h"


//MCAL
#include "TMR1_Reg.h"
#include "TMR1_Cfg.h"
#include "TMR1_Prv.h"
#include "TMR1_Interface.h"


uint8 TMR1_Prescaler_u8Value = PRESCALER_SELECT;
void TMR1_voidFastPWMinit()
{
	//Select Mode
	CLR_BIT(TCCR1A,WGM10);
	SET_BIT(TCCR1A,WGM11);
	SET_BIT(TCCR1B,WGM12);
	SET_BIT(TCCR1B,WGM13);

	//Select Output Mode
	CLR_BIT(TCCR1A,COM1A0);
	SET_BIT(TCCR1A,COM1A1);
	//Select Prescaler
	TMR1_Prescaler_u8Value &= 0x07;
	TCCR1B &= 0xF8;
	TCCR1B |= TMR1_Prescaler_u8Value;
}

void TMR1_voidSet_ICR(uint16 Copy_u16_TOP)
{
	ICR1 = Copy_u16_TOP;
}

void TMR1_voidSet_OCR(uint16 Copy_u16CompValue)
{
	OCR1A = Copy_u16CompValue;
}
//====================ICU===================

void (*G_ICU)(void) = NULL;

void TMR1_voidIcu_Init(void)
{
	//select mode
	CLR_BIT(TCCR1A,WGM10);
	CLR_BIT(TCCR1A,WGM11);
	CLR_BIT(TCCR1A,WGM12);
	CLR_BIT(TCCR1A,WGM13);

	//select edge
	TMR1_voidIcu_EdgeSelect(ICU_RISING);
	TCNT1 = 0;
	//enable interrupt
	SET_BIT(TIMSK,TICIE1);
	//set prescaler
	TMR1_Prescaler_u8Value &= 0x07;
	TCCR1B &= 0xF8;
	TCCR1B |= TMR1_Prescaler_u8Value;


}
void TMR1_voidIcu_EdgeSelect(uint8 Copy_u8Edge)
{
	if(Copy_u8Edge == ICU_FALLING)
	{
		CLR_BIT(TCCR1B,ICES1);
	}
	else if(Copy_u8Edge == ICU_RISING)
	{
		SET_BIT(TCCR1B,ICES1);
	}
}

void TMR1_voidIcu_SetCallBack(void(*Copy_PF)(void))
{
	if(Copy_PF != NULL)
	{
		G_ICU = Copy_PF;
	}
}

void __vector_6(void)__attribute__((signal));
void __vector_6(void)
{
	if(G_ICU != NULL)
	{
		G_ICU();
	}
}
