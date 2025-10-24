#include "functions.h"
#include <stdio.h>

void *memchr(const void *str, int c, size_t n) { 
    unsigned char *s = (unsigned char *)str;
    for (size_t i=0; i<n; i++) {
        if ((unsigned char)c == s[i]){
            return (void*)(s+i);
        }
    }
    return NULL;
}

int memcmp(const void *str1, const void *str2, size_t n) { 
    unsigned char *s1 = (unsigned char *)str1;
    unsigned char *s2 = (unsigned char *)str2;
    for (size_t i=0; i<n; i++) {
        if (s1[i] != s2[i]){
            return 0;
        }
    }
    return 1;
}

void *memcpy(void *dest, const void *src, size_t n) { 
    unsigned char *s1 = (unsigned char *)src;
    unsigned char *s2 = (unsigned char *)dest;
    for (size_t i=0; i<n; i++) {
        s2[i]=s1[i];
    }
    return dest;
}

void *memset(void *str, int c, size_t n) {
    unsigned char *s1 = (unsigned char *)str;
    for (size_t i=0; i<n; i++) {
        s1[i] = (unsigned char)c;
    }
    return str;
}

char *strncat(char *dest, const char *src, size_t n) {
    size_t j = 0;
    while (dest[j]!='\0'){
        j++;
    }
    size_t i;
    for (i=0; i<n && src[i] != '\0'; i++) {
        dest[j+i] = src[i];
    }
    dest[j + i] = '\0';   
    return dest;
}

char *strchr(const char *str, int c) {
    size_t j = 0;
    while (str[j]!='\0'){
        if ((unsigned char)c == str[j]){
            return (char *)(str+j);
        }
        j++;
    }
    return NULL;
}

int strncmp(const char *str1, const char *str2, size_t n) {
    for (size_t i=0; i<n; i++) {
        if (str1[i] != str2[i]){
            return 0;
        }
    }
    return 1;
}

char *strncpy(char *dest, const char *src, size_t n) {
    for (size_t i=0; i<n; i++) {
        dest[i]=src[i];
    }
    return dest;
}

size_t strcspn(const char *str1, const char *str2) {
    size_t size1 = 0;
    while (str1[size1]!='\0'){
        size1++;
    }
    size_t size2 = 0;
    while (str2[size2]!='\0'){
        size2++;
    }
    size_t count = 0;
    for (size_t i=0; i<size1; i++) {
        for (size_t j=0; j<size2; j++) {
            if (str1[i]==str2[j]) {
                return count;
            }
        }
        count++;
    }
    return count;
}

char *strerror(int errnum) { 
    static char *messages[] = ERR_LIST;
    size_t n = sizeof(messages) / sizeof(messages[0]);

    if (errnum < 0 || errnum >= (int)n) {
        return "Unknown error";
    }
    return messages[errnum];
}

size_t strlen(const char *str) {
    size_t size1 = 0;
    while (str[size1]!='\0'){
        size1++;
    }
    return size1;
}

char *strpbrk(const char *str1, const char *str2) {
    return (char *)(str1+strcspn(str1,str2));
}

char *strrchr(const char *str, int c) {
    size_t size1 = 0;
    while (str[size1]!='\0'){
        size1++;
    }
    size1--;
    while (str[size1]!='\0'){
        if ((unsigned char)c == str[size1]){
            return (char *)(str+size1);
        }
        size1--;
    }
    return NULL;
}

char *strstr(const char *haystack, const char *needle) {
    size_t size1 = 0;
    size_t size2 = 0;
    while (haystack[size1]!='\0'){
        size1++;
    }
    while (needle[size2]!='\0'){
        size2++;
    }

    for (size_t i=0; i<=(size1-size2); i++) {
        size_t count = 0;
        for (size_t j=0; j<size2; j++) {
            if (haystack[i+j]==needle[j]) {
                count++;
            }
        }
        if (count==size2){
            return (char *)(haystack+i);
        }
    }
    return NULL;
}

char *strtok_custom(char *str, const char *delim) {
    static char *next = NULL;  
    if (str != NULL) {
        next = str;             
    }

    if (next == NULL) {
        return NULL;            
    }

    char *token_start = next;  

    while (*next && !strchr(delim, *next)) {
        next++;
    }

    if (*next) {                
        *next = '\0';          
        next++;                  
    } else {
        next = NULL;            
    }

    return token_start;
}
