/*
 * TMR1_Reg.h
 *
 *  Created on: Sep 2, 2025
 *      Author: Kishta
 */

#ifndef TMR1_REG_H_
#define TMR1_REG_H_

#define TCCR1A  *((volatile uint8*)0x4F)

#define COM1A1  7u
#define COM1A0  6u
#define COM1B1  5u
#define COM1B0  4u
#define FOC1A   3u
#define FOC1B   2u
#define WGM11   1u
#define WGM10   0u


#define TCCR1B  *((volatile uint8*)0x4E)

#define ICNC1  7u
#define ICES1  6u
#define WGM13  4u
#define WGM12  3u
#define CS12   2u
#define CS11   1u
#define CS10   0u


#define TCNT1  *((volatile uint16*)0x4C)
#define OCR1A  *((volatile uint16*)0x4A)
#define OCR1B  *((volatile uint16*)0x48)
#define ICR1   *((volatile uint16*)0x46)


#define TIMSK   *((volatile uint16*)0x59)

#define TICIE1  5u
#define OCIE1A  4u
#define OCIE1B  3u
#define TOIE1   2u


#define TIFR   *((volatile uint16*)0x58)

#define ICF1   5u
#define OCF1A  4u
#define OCF1B  3u
#define TOV1   2u



#endif /* TMR1_REG_H_ */
