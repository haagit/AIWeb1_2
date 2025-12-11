#include "test.h"
#include "exe.h"
//#include <stdio.h> //직접정의한 헤더파일보다 원래있는 헤더파일 먼저 써야함!!

void print_test(int target) {
	printf("print_test : %d\n", target);
}
int show_max(int n1, int n2, int n3) {
	int max = n1;
	if (max > n2) {
		return max > n3 ? max : n3;
	}
	else if (max < n3) {
		return n3 > n2 ? n3 : n2;
	}
	//쌤 리뷰 : return n1 > n2 && n3 ? n1 : n2 > n3 ? n2 : n3; 한줄 삼항연산자 중첩
	//결과대입 or return // 조건식? 참일때 반환값 : 거짓일때 반환 값;
	//TODO : 입력체크
}
