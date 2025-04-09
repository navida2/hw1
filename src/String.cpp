#include "src/String.h"

size_t String::strlen( const char * s){
    size_t length=0;
    while (s[len] != '\0'){
        length += 1;
    }
    return length;
}
char * strcpy(char * dest, const char * src ){
    size_t length = strlen(src);
    for (size_t i=0; i<=length; ++i){
        dest[i] = src[i];
    }
    dest[length] = '\0'
    return dest;
}
char* strdup(const char * s){
    size_t length = strlen(s);
    char *dup = Alloc::new_char_array(length+1); //1 for null terminator remeber
    strcpy(dup, s);
    return dup;
}

