/*
 * EEPROME_Interface.h
 *
 *  Created on: Sep 9, 2025
 *      Author: Kishta
 */

#ifndef MCAL_EEPROME_EEPROME_INTERFACE_H_
#define MCAL_EEPROME_EEPROME_INTERFACE_H_

#include "../../LIB/STD_TYPES.h"

/* APIs */
void EEPROM_voidWriteByte(uint16 Copy_u16Address, uint8 Copy_u8Data);

uint8 EEPROM_u8ReadByte(uint16 Copy_u16Address);

#endif /* MCAL_EEPROME_EEPROME_INTERFACE_H_ */
