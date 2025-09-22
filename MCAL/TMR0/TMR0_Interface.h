/*
 * TMR0_Interface.h
 *
 *  Created on: Sep 1, 2025
 *      Author: basel
 */

#ifndef TMR0_INTERFACE_H_
#define TMR0_INTERFACE_H_

void TMR0_voidNormalModeInit(void);
void TMR0_voidSetCallBackOV(void (*Copy_PF)(void));

void TMR0_voidCTCModeInit(void);
void TMR0_voidSetCallBackCTC(void (*Copy_PF)(void));

void TMR0_voidFastPWMModeInit(void);
void TMR0_voidSetDuteyCycle(uint8 Copy_u8DutyCycle);

void TMR0_voidPWMPhasCorrectModeInit(void);
void TMR0_voidSetDuteyCyclePH(uint8 Copy_u8DutyCycle);

#endif /* TMR0_INTERFACE_H_ */
