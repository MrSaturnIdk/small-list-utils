/** Self made implementations of the non-standard string functions I used */

#ifndef STRING_C
#define STRING_C

#include <stddef.h>
#include <stdlib.h>
#include <string.h>

static char* pstrdup(const char* str) {
	char* dup = NULL;

	dup = calloc(strlen(str) + 1, sizeof(char));
	if (!dup) {
		return NULL;
	}
	strcpy(dup, str);
	return dup;
}
static char* ptstrtok(char* str, const char* delim, char **saveptr) {
	char* token = NULL;
	size_t i = 0;
	size_t len = 0;

	if (!str) {
		if (!*saveptr) {
			return NULL;
		}
		top:
		str = *saveptr;
	}
	token = strstr(str, delim);
	if (!token || token == str || !*token) {
		*saveptr = NULL;
		if (*str) {
			return str;
		}
		return NULL;
	}
	len = strlen(delim);
	for (i = 0; i < len; ++i) {
		token[i] = '\0';
	}
	*saveptr = token + len;
	if (*str) {
		return str;
	}
	goto top;
}

#endif
