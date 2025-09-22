/*
 * GIE_Prog.c
 *
 *  Created on: Aug 31, 2025
 *      Author: Kishta
 */

#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/ErrType.h"


#include "GIE_Interface.h"
#include "GIE_Reg.h"




void GIE_voidEnable(void)
{
	//SET_BIT(SREG ,SREG_I);
	__asm volatile("SEI");
}
void GIE_voidDisable(void)
{
	//CLR_BIT(SREG ,SREG_I);
	__asm volatile("CLI");
}
