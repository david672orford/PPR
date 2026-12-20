/*
** mouse:~ppr/src/libppr/interfaces.c
** Copyright 1995--2026, Trinity College Computing Center.
** Written by David Chappell.
**
** This file is part of PPR.  You can redistribute it and modify it under the
** terms of the revised BSD licence (without the advertising clause) as
** described in the accompanying file LICENSE.txt.
**
** Last modified: 20 December 2026
*/

#include "config.h"
#include <string.h>
#include "gu.h"
#include "global_defines.h"
#include "interface.h"

/*
** This is a list of the supplied interfaces and their characteristics.
** This allows jobbreak and feedback to be set automatically for
** the listed interface programs.
*/

struct INTERFACE_INFO {
		const char *name;
		char jobbreak;
		char pjl_jobbreak;
		gu_boolean feedback;
		int codes;
		int tbcp_codes;
		};

struct INTERFACE_INFO interfaces[] = {
/*		 Name			Jobbreak				Jobbreak PJL			Feedback		Codes					Codes TBCP		*/
		{"dummy",		JOBBREAK_NONE,			JOBBREAK_NONE,			FALSE,			CODES_Binary,			CODES_Binary},
		{"simple",		JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			FALSE,			CODES_Clean8Bit,		CODES_TBCP},
		{"serial",		JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			TRUE,			CODES_Clean8Bit,		CODES_TBCP},
		{"parallel",	JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			FALSE,			CODES_Clean8Bit,		CODES_TBCP},
		{"usb",			JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			FALSE,			CODES_Clean8Bit,		CODES_TBCP},

		{"rawtcp",		JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			TRUE,			CODES_Clean8Bit,		CODES_TBCP},
		{"jetdirect",	JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			TRUE,			CODES_Clean8Bit,		CODES_TBCP},

		{"lpr",			JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			FALSE,			CODES_Clean8Bit,		CODES_TBCP},
		{"pros",		JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			FALSE,			CODES_Clean8Bit,		CODES_TBCP},
		{"smb",			JOBBREAK_CONTROL_D,		JOBBREAK_PJL,			FALSE,			CODES_Clean8Bit,		CODES_TBCP},

		{(const char*)NULL,0,0,FALSE,CODES_UNKNOWN,CODES_UNKNOWN} };

static const struct INTERFACE_INFO *find_interface(const char name[])
	{
	int index;

	if(name)
		{
		for(index = 0; interfaces[index].name; index++)
			{
			if(strcmp(name, interfaces[index].name) == 0)
				{
				return &interfaces[index];
				break;
				}
			}
		}

	return NULL;
	}

gu_boolean interface_default_feedback(const char interface[], const struct PPD_PROTOCOLS *prot)
	{
	const struct INTERFACE_INFO *i;

	if((i = find_interface(interface)))
		return i->feedback;
	else
		return FALSE;
	}

int interface_default_jobbreak(const char interface[], const struct PPD_PROTOCOLS *prot)
	{
	const struct INTERFACE_INFO *i;

	if((i = find_interface(interface)))
		return prot->PJL ? i->pjl_jobbreak : i->jobbreak;
	else
		return JOBBREAK_CONTROL_D;
	}

int interface_default_codes(const char interface[], const struct PPD_PROTOCOLS *prot)
	{
	const struct INTERFACE_INFO *i;

	if((i = find_interface(interface)))
		return prot->TBCP ? i->tbcp_codes : i->codes;
	else
		return CODES_UNKNOWN;
	}

