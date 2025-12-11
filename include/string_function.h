#pragma once
#include <stdio.h>
// char* strcpy(사본이 복사될 문자열 char* dest, 원본이 담긴 문자열 char* src)
void copy();		//복사
// char* strcat(사본이 복사될 문자열 char* dest, 원본이 담긴 문자열 char* src)
void concatenate(); //결합
//예제
char* get_full_name(char*, char*);