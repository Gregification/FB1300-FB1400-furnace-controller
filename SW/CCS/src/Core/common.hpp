/*
 * common.h
 *
 *  Created on: Nov 8, 2025
 *      Author: turtl
 */

#ifndef SRC_CORE_COMMON_H_
#define SRC_CORE_COMMON_H_

#include <stdint.h>
#include <stdbool.h>


//--- conversions --------------------------------------------

#define KELVIN_TO_CELSIUS(K)        ((K) - 273.15f)
#define KtoC(K)                     KELVIN_TO_CELSIUS(K)
#define CELSIUS_TO_KELVIN(C)        ((C) + 273.15f)
#define CtoK(C)                     CELSIUS_TO_KELVIN(C)
#define SWAP_BYTES_16(X)            ( (((X) & 0x00FF) << 8) | (((X) & 0xFF00) >> 8) )
#define hton16(X)                   SWAP_BYTES_16(X)
#define ntoh16(X)                   SWAP_BYTES_16(X)


//--- common macros -------------------------------------------

#define BV(X)                       (1 << (X)) // bit value
#define GB(N,V)                     ( ( (V) & (0xF << (4*(N))) ) >> ((N)*4) ) // get byte
#define ARRANDN(ARR)                (ARR),sizeof(ARR)   // array and size of array
#define PT2ANDN(ARR)                (&(ARR)),sizeof(ARR)  // for pointer to a object
#define ARRLEN(ARR)                 (sizeof((ARR))/sizeof((ARR)[0]))
#define MIN(A,B)                    ((A) < (B) ? (A):(B))
#define MAX(A,B)                    ((A) > (B) ? (A):(B))
#define STR(X)                      #X
#define STRM(X)                     STR(X)


//--- program constants ---------------------------------------

// ANSI escape codes for color: https://gist.github.com/JBlond/2fea43a3049b38287e5e9cefc87b2124
#define NEWLINE                     "\n\r"
#define CLIERROR                    "\033[38;2;255;0;0m"
#define CLIHIGHLIGHT                "\033[38;2;255;255;0m"
#define CLIBAD                      CLIERROR
#define CLIGOOD                     "\033[38;2;0;255;0m"
#define CLIYES                      "\033[38;2;0;255;255m"
#define CLINO                       "\033[38;2;255;0;255m"
#define CLIWARN                     "\033[38;2;255;100;0m"
#define CLIRESET                    "\033[0m"
#define CLICLEAR                    "\033[2J\033[H\033[0m"

#define MAX_STR_LEN_COMMON          125   // assumed max length of a string if not specified otherwise, arbitrary


//--- types ---------------------------------------------------

typedef uint16_t buffersize_t;


//--- functions -----------------------------------------------

template <typename T, int N>
constexpr int ArrLen(T (&)[N]) { return N; }


#endif /* SRC_CORE_COMMON_H_ */
