#include <stdio.h>
#include <assert.h>
#include "functions.h"

int str_equal(const char *s1, const char *s2) {
    size_t i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) return 0;
        i++;
    }
    return s1[i] == s2[i];
}

int main() {
    char data1[] = "abcdef";
    assert(memchr(data1, 'c', 6) == &data1[2]);
    assert(memchr(data1, 'z', 6) == NULL);

    char a[] = "abc";
    char b[] = "abc";
    char c[] = "abd";
    assert(memcmp(a, b, 3) == 1);
    assert(memcmp(a, c, 3) == 0);

    char dest[6];
    memcpy(dest, data1, 6);
    assert(memcmp(dest, data1, 6) == 1);

    char buffer[5];
    memset(buffer, 'x', 5);
    for(int i=0; i<5; i++) assert(buffer[i]=='x');

    char s1[20] = "Hello";
    char s2[] = "World";
    strncat(s1, s2, 3); 
    assert(str_equal(s1, "HelloWor"));

    char *p = strchr("abcdef", 'd');
    assert(p == &"abcdef"[3]);
    assert(strchr("abcdef", 'z') == NULL);

    char dest2[4];
    strncpy(dest2, "xyz", 4);
    assert(dest2[0]=='x' && dest2[1]=='y' && dest2[2]=='z');

    assert(strlen("Hello")==5);

    assert(strcspn("abcdef", "xz")==6);
    assert(strcspn("abcdef", "de")==3);

    assert(strerror(0)!=NULL);
    assert(strerror(100)!=NULL);

    assert(strpbrk("abcdef", "d")==&"abcdef"[3]);

    char *r = strrchr("abcdec", 'c');
    assert(r == &"abcdec"[5]);

    char *sub = strstr("abcdef", "cd");
    assert(sub == &"abcdef"[2]);
    assert(strstr("abcdef", "zz") == NULL);

    char str[] = "a,b,c";
    char *token = strtok_custom(str, ",");
    assert(str_equal(token, "a"));
    token = strtok_custom(NULL, ",");
    assert(str_equal(token, "b"));
    token = strtok_custom(NULL, ",");
    assert(str_equal(token, "c"));
    token = strtok_custom(NULL, ",");
    assert(token == NULL);

    printf("All tests passed.\n");
    return 0;
}
