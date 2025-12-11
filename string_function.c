#define _CRT_SECURE_NO_WARNINGS
#include <string.h>
#include <stdio.h>
char* get_full_name(char * first, char* last) {
	
	
	
	
	//이렇게 하면 full_name이 지역변수라 그냥 전달해도 못본다
	//char full_name[33] = { 0 };
	//strncpy(full_name, strncat(first, last, sizeof(full_name)),sizeof(full_name));
	
	static char full_name[33] = { 0 };
	strncat(full_name, first, strlen(first)); //strlen()은 널 만날때까지 계산하며 널자리는 계산x
	strncat(full_name, " ", strlen(" "));
	strncat(full_name, last , strlen(last));
	
	return full_name;
}

void concatenate() {
	char dest[32] = "Hello, ";
	char src[32] = "py\0thon!!";
	int result = 0;
	//printf("%s 뒤에 붙이고 싶은 문자열 입력: ", dest);
	//result = scanf("%s", src);

	//strcat(dest, src);
	strncat(dest, src, 6); // 반환하는 char*는 dset랑 같은거, 반환값이 void면 null반환임 실패해서 null반환 아니다!

	printf("붙였음 : %s\n", dest);
	
	return;
}

void copy() {
	//문자열 초기화 방법// 문자열은 기본자료형 아님, char배열 -> 기본 연산자 대입 사용 불가//
	//char dest[13] = { 0 }; // or {0,} null문자가 아스키코드로 0 이라서 \0으로 초기화된다
	//char dest[13] = "";
	char dest[13];
	memset(dest, 0, sizeof(dest));
	
	char src[32] = "Hello, World";
	//strcpy(dest, src); //리턴값 : 실패시 값이 없음
	//strcpy(dest, src); // src의 \0 널까지 복사 널값있을때까지 반복 돈다
	strncpy(dest, src, 13); // 널 안만들어준다. 지정해준 숫자만큼 반복하면서 하나씩 복사 사이즈만큼
	printf("%s\n", dest);
	return;
}