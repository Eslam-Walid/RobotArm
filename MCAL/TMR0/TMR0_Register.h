/*
 * TMR0_Register.h
 *
 *  Created on: Sep 1, 2025
 *      Author: basel
 */

#ifndef TMR0_REGISTER_H_
#define TMR0_REGISTER_H_

#define TCCR0    *((volatile uint8*)0x53)

#define FOC0        7u
#define WGM00       6u
#define COM01       5u
#define COM00       4u
#define WGM01       3u
#define  CS02       2u
#define  CS01       1u
#define  CS00       0u

#define TCNT0    *((volatile uint8*)0x52)
#define OCR0      *((volatile uint8*)0x5C)

#define TIMSK      *((volatile uint8*)0x59)

#define OCIE0    1u
#define TOIE0    0u

#define  TIFR       *((volatile uint8*)0x58)

#define OCF0  1u
#define TOV0  0u

#endif /* TMR0_REGISTER_H_ */
