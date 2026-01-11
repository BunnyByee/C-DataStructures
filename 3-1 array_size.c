#include <stdio.h>

void main(){
	char c, c_arr[100];
	int i, i_arr[100];
	short s, s_arr[100];
	float f, f_arr[100];
	long l, l_arr[100];
	
	printf("\n char c의 size = %d \t: char c_arr의 size = %4d", sizeof(c), sizeof(c_arr));
	printf("\n int i의 size = %d \t: int i_arr의 size = %4d", sizeof(i), sizeof(i_arr));
	printf("\n short s의 size = %d \t: short s_arr의 size = %4d", sizeof(s), sizeof(s_arr));
	printf("\n float f의 size = %d \t: float f_arr의 size = %4d", sizeof(f), sizeof(f_arr));
	printf("\n long l의 size = %d \t: long l_arr의 size = %4d", sizeof(l), sizeof(l_arr));
	
	getchar();
}
