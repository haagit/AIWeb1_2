#define _CRT_SECURE_NO_WARNINGS

#include "string_function.h"
int main() {

	//성과 이름을 각각 입력받아 함께 출력하세요 (하나의 변수에 저장)
	char first_name[15] = { 0 };
	char last_name[17] = { 0 };
	int result = 0;
	result = scanf("%s %s", first_name, last_name);
	printf("full_name is %s", get_full_name(first_name, last_name));
	//concatenate();
	//copy();

	/*
	* 예제
	int n1 , n2 , n3 ;
	int result = 0;	
	n1 = n2 = n3 = 0;

	printf("input 3 numbers : ");
	result = scanf("%d %d %d", &n1, &n2, &n3);
	
	print_test(show_max(n1,n2,n3));
	//쌤은 show_max(10,20,30); 입력 안받고 바로
	*/


	return 0;
}