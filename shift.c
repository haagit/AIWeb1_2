#include <stdio.h>

// and연산 설명 //
/*
int main() {

	unsigned char target = 0x12;
	unsigned char mask = 0x02;
	unsigned char result = target & mask; //0x02

	printf("target & mask : %#04x, %#04x\n", target, mask);
	printf("result : %#04x\n", result);

	return 0;
} 
*/

// 함수 //
typedef unsigned char u_char;

u_char get_bit(u_char, u_char);

int shift_main() {
	
	u_char target = 0x5F; //0x 0101 1111
	u_char result;
		
	printf("target : %04x\n", target);

	for (int i = 7; i >= 0; i--) {
		printf("%04x ", get_bit(target, i)); // 0000 0004 0000 0010 0008 0004 0002 0001 왜 이렇게 나오지?
	}
	
	return 0;
} // &result	0x000000fe8315fb04 


//문자 char1개와 비트자리 전달: 대상문자에서 특정 비트의 값 반환
u_char get_bit(u_char target, u_char bit_num) {
	// 7654 3210 : 비트번호
	if (bit_num < 8) {
		target = target & (0x01 << bit_num);
		return target;
	}
	
} 
