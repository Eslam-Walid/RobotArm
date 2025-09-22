/*
 * EEPROME_Prog.c
 *
 *  Created on: Sep 9, 2025
 *      Author: Kishta
 */


#include "../../LIB/STD_TYPES.h"
#include "../../LIB/BIT_MATH.h"

#include "EEPROME_Reg.h"
#include "EEPROME_Interface.h"
#include "EEPROME_Cfg.h"
#include "EEPROME_Prv.h"

void EEPROM_voidWriteByte(uint16 Copy_u16Address, uint8 Copy_u8Data)
{
	/* Wait for completion of previous write */
	while (GET_BIT(EECR, EEWE));

	/* Set up address registers */
	EEARL = (uint8)Copy_u16Address;
	EEARH = (uint8)(Copy_u16Address >> 8);

	/* Set up data register */
	EEDR = Copy_u8Data;

	/* Write logical one to EEMWE */
	SET_BIT(EECR, EEMWE);

	/* Start EEPROM write by setting EEWE */
	SET_BIT(EECR, EEWE);
}

uint8 EEPROM_u8ReadByte(uint16 Copy_u16Address)
{
	/* Wait for completion of previous write */
	while (GET_BIT(EECR, EEWE));

	/* Set up address registers */
	EEARL = (uint8)Copy_u16Address;
	EEARH = (uint8)(Copy_u16Address >> 8);

	/* Start EEPROM read by writing EERE */
	SET_BIT(EECR, EERE);

	/* Return data from data register */
	return EEDR;
}




