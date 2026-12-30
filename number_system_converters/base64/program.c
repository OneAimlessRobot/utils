#include <stdio.h>
#include <math.h>
#include <stdint.h>
#include "table.h"

int main(int argc, char** argv){



	char buff[10] = {0};

	//scanf("%8s",buff);

	//u_int64_t strlen_here = strnlen(buff, 9);
	//printf("The obtained string was: %s\n",buff);
	uint8_t printed_value = 0;

	//for(int64_t j=0; j<=7 ; j++){
	for(int k = 1; k<argc;k++){

		for(int64_t j=7; j>=0 ; j--){

			int64_t i = 7-j;
			//int64_t i =j;
			printed_value |= (argv[k][j]=='1')?1<<i:0;
			//printf("Character with index %ld: %c\n",i, buff[j]);
			if(argv[k][j]=='1'){

				//printf("Added %d at bit %ld\n",1<<i,i);
			}

		}

		printf("%c",(char) printed_value);
		printed_value=0;


	}
	printf("\n");
	return 0;

}
