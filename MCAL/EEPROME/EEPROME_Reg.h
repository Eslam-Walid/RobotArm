/*
 * EEPROME_Reg.h
 *
 *  Created on: Sep 9, 2025
 *      Author: Kishta
 */

#ifndef MCAL_EEPROME_EEPROME_REG_H_
#define MCAL_EEPROME_EEPROME_REG_H_

#include "../../LIB/STD_TYPES.h"

#define EEARL   (*(volatile uint8*)0x3E)

#define EEAR7  7u
#define EEAR6  6u
#define EEAR5  5u
#define EEAR4  4u
#define EEAR3  3u
#define EEAR2  2u
#define EEAR1  1u
#define EEAR0  0u


#define EEARH   (*(volatile uint8*)0x3F)

#define EEAR9  1u
#define EEAR8  0u


#define EEDR   (*(volatile uint8*)0x3D)

#define MSB  7u
#define LSB  0u


#define EECR   (*(volatile uint8*)0x3C)

#define EERIE  3u
#define EEMWE  2u
#define EEWE   1u
#define EERE   0u


#endif /* MCAL_EEPROME_EEPROME_REG_H_ */
