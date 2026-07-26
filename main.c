#include <msp430.h> 
#include "main.h"

/**
 * main.c
 */
int main(void)
{
	boardSetup();
	msp_lea_init();
	while(1){


		int i,j;
		// _DBGUART("start\n");
		// // printf("start\n");
		// _DBGUART("\r\n");
		// for(i=0;i<28;i++){
		// 	for(j=0;j<28;j++){
		// 		if(input_[i][j] >0)
		// 			_DBGUART("1");
		// 			// printf("1");
		// 		else
		// 			_DBGUART("0");
		// 			// printf("0");
		// 	}
		// 	_DBGUART("\r\n");
		// 	// printf("\r\n");
		// }
		HAW_INFERENCE(&network);

		// printf("[0] = %d, [1] = %d, [2] = %d, [3] = %d, [4] = %d, [5] = %d, [6] = %d, [7] = %d, [8] = %d, [9] = %d\n", result[0], result[1], result[2], result[3], result[4], result[5], result[6], result[7], result[8], result[9]);
		// _DBGUART("\r\n result : %d %d %d %d %d %d %d %d %d %d \r\n\r\n",result[0],result[1],result[2],result[3],result[4], result[5],result[6],result[7],result[8],result[9]);
		// j = 0; // j is the predict result
		// for(i=0;i<10;i++){
		// 	if(result[i]>result[j])j=i;
		// }
		// _DBGUART("\r\n predict : %d",j);
		// printf("predict = %d\n", j);
		// P1OUT^=0x1;
		__no_operation();
	}
	
	return 0;
}
