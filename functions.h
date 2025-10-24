#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <stddef.h>

#if defined(__windods__)
#define ERR_LIST { "Undefined error: 0", "Operation not permitted", "No such file or directory" }
#elif defined(__linux__)
#define ERR_LIST { "Success", "Operation not permitted", "No such file or directory" }
#else
#define ERR_LIST { "Unknown OS" }
#endif

void *memchr(const void *str, int c, size_t n);
int memcmp(const void *str1, const void *str2, size_t n);
void *memcpy(void *dest, const void *src, size_t n);
void *memset(void *str, int c, size_t n);
char *strncat(char *dest, const char *src, size_t n);
char *strchr(const char *str, int c);
int strncmp(const char *str1, const char *str2, size_t n);
char *strncpy(char *dest, const char *src, size_t n);
size_t strcspn(const char *str1, const char *str2);
char *strerror(int errnum);
size_t strlen(const char *str);
char *strpbrk(const char *str1, const char *str2);
char *strrchr(const char *str, int c);
char *strstr(const char *haystack, const char *needle);
char *strtok_custom(char *str, const char *delim);

#endif
