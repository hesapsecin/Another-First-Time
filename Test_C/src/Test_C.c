/*
 ============================================================================
 Name        : Test_C2.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>



int main(void)
{
	/*
	' '      space
	'\t'     horizontal tab
	'\n'     newline
	'\v'     vertical tab
	'\f'     feed
	'\r'     carriage return */

			 char  a[3]   = "32\0";
//			 int   b      = -155;
//			 float c      = 4.444;
//	unsigned int   res    = (4.5/100) * 100;
//			 float restwo = (4.5/100) * 100;

	puts("\n\n\t Merhaba Dunya!!!\n"); /* prints Hello World */
	/*
    %d: for printing integers
    %f: for printing floating-point numbers
    %c: for printing characters
    %s: for printing strings
    %p: for printing memory addresses
    %x: for printing hexadecimal values
	 */
//	printf("\talo %s\n%d\n %f\n %p\n %d\n %.1f\n ", a,b,c,c, res,restwo);
	printf("\t Value of a %s ", a);


	return EXIT_SUCCESS;
}
