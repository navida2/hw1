#include "src/String.h"

size_t String::strlen( const char * s){
    size_t length=0;
    while (s[len] != '\0'){
        length += 1;
    }
    return length;
}

char* strdup(const char * s){
    size_t dup_length = strlen(s);
    char* dup = new char[dup_length +1];
    for(int i =0; i <=dup_length; ++i){
        dup[i] = s[i]
    }
    return dup;
}

