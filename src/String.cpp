#include "src/String.h"

size_t String::strlen( const char * s){
    size_t length=0;
    while (s[len] != '\0'){
        length += 1;
    }
    return length;
}
