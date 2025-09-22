/*
 * TMR1_Interface.h
 *
 *  Created on: Sep 2, 2025
 *      Author: Kishta
 */

#ifndef TMR1_INTERFACE_H_
#define TMR1_INTERFACE_H_

void TMR1_voidFastPWMinit();
void TMR1_voidSet_ICR(uint16 Copy_u16_TOP);
void TMR1_voidSet_OCR(uint16 Copy_u16CompValue);

void TMR1_voidIcu_Init(void);
void TMR1_voidIcu_EdgeSelect(uint8 Copy_u8Edge);

void TMR1_voidIcu_SetCallBack(void(*Copy_PF)(void));

#define ICU_FALLING 0
#define ICU_RISING  1

#endif /* TMR1_INTERFACE_H_ */
