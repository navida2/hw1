#include "String.h"
#include "Alloc.h"
#include <iostream>

using namespace std;

size_t String::strlen( const char * s){
    size_t length=0;
    while (s[length] != '\0'){
        length += 1;
    }
    return length;
}
char * String::strcpy(char * dest, const char * src ){
    size_t length = strlen(src);
    for (size_t i=0; i<=length; ++i){
        dest[i] = src[i];
    }
    dest[length] = '\0';
    return dest;
}
char* String::strdup(const char * s){
    size_t length = strlen(s);
    char *dup = Alloc::new_char_array(length+1); //1 for null terminator remeber
    strcpy(dup, s);
    return dup;
}

char * String::strncpy( char * dest, const char * src, int n ){
    int length = strlen(src);
    for (int i =0; i<n; ++i){
        if (i >= length){
            dest[i] = '\0';
        }
        else{
        dest[i] = src[i];
        }
    }
    return dest;
    
}

char * String::strcat( char * dest, const char * src){
    size_t length_src = strlen(src);
    size_t length_dest = strlen(dest);
    for (size_t i=0; i < length_src; ++i){//check if length of src is greater than i
        dest[length_dest+i] = src[i];
        
    }
    dest[length_dest+length_src] = '\0';
    return dest;

}

char * String::strncat( char * dest, const char * src, int n){
    int length_src = strlen(src);
    int length_dest = strlen(dest);
    for (int i=0; src[i] != '\0' && i<n; ++i){ // need to check if we are at null terminator alr and check if n is greater than i
        dest[length_dest+i] = src[i];
        
    }
    dest[length_dest+length_src] = '\0';
    return dest;
}

int String::strcmp( const char * left, const char * right ){//compares strings
    //get lengths
    size_t left_len = strlen(left);
    size_t right_len = strlen(right);
    size_t smaller;
    if (right_len > left_len){
        smaller = left_len;
    }
    else{
        smaller = right_len;
    }
    //compare
    for (size_t i = 0; i < smaller; ++i){
        if (left[i] != right[i]){
            return (left[i] - right[i]);
        }
    }
    return left[smaller] - right[smaller];
    
    // if not different until nullterminator
    //return difference
}
int String::strncmp( const char * left, const char * right, int n){//compare strings till N
    int left_len = strlen(left);
    int right_len = strlen(right);
    int smaller;
    if (right_len > left_len){
        smaller = left_len;
    }
    else{
        smaller = right_len;
    }
    if (smaller > n){
        smaller = n;
    }
    //compare
    for (int i = 0; i < smaller; ++i){
        if (left[i] != right[i]){
            return (left[i] - right[i]);
        }
    }
    if (n>smaller){
        return left[smaller] - right[smaller];
    }
    return 0;
}
void String::reverse_cpy( char * dest, const char * src ){
    size_t len = strlen(src);
    for (size_t i = len; i>0;--i){//size_t is not signed
        dest[len-i] = src[i-1]; // dest gets the last elemetn and wroks back and src does opposite
    }
    dest[len] = '\0';
}
char * String::strchr( char * str, char c){
    int i = 0;
    while(str[i] != '\0'){
        if(str[i] == c){
            return &str[i];
        }
        ++i;
    }
    if(c=='\0'){
        return &str[i];
    }
    return nullptr;
}
char * String::strstr( char* haystack, const char * needle ){
    //loop through list
    size_t char_list_len = strlen(needle);
    if(char_list_len==0){
        return haystack;
    }
    //find first char
    size_t str_length = strlen(haystack);
    for (size_t i=0; i<=str_length-char_list_len; ++i){
        int j =0;
        if(haystack[i] == needle[j]){
            //loop j until \0
            while(needle[j] != '\0'){
                if (haystack[i+j]!=needle[j]){
                    break;
                }
                ++j;

            }
            if (needle[j]=='\0'){
                return &haystack[i];
            }
        }
    }
    return nullptr;
    //continue checking until list is complete
}
const char * String::strstr( const char * haystack, const char * needle ){
    //loop through list
    size_t char_list_len = strlen(needle);
    if(char_list_len==0){
        return haystack;
    }
    //find first char
    size_t str_length = strlen(haystack);
    for (size_t i=0; i<=str_length-char_list_len; ++i){
        int j =0;
        if(haystack[i] == needle[j]){
            //loop j until \0
            while(needle[j] != '\0'){
                if (haystack[i+j]!=needle[j]){
                    break;
                }
                ++j;

            }
            if (needle[j]=='\0'){
                return &haystack[i];
            }
        }
    }
    return nullptr;
}
bool String::in_bounds(int i){
    return static_cast<size_t>(i)<strlen(buf) && i>=0;
}

//Constructor
String::String( const char * s){
    buf = strdup(s);
}

String::String( const String & s ){
    buf = strdup(s.buf);
}
String::String( String && s ){
    buf = s.buf;
    s.buf = nullptr;
}
String& String::operator = ( String && s ){
    if (this != &s){
        Alloc::delete_char_array(buf);
        buf = s.buf;
        s.buf = nullptr;
    }
    return *this;
}

String& String::operator = ( const String & s ){
    if (this != &s){
        Alloc::delete_char_array(buf);
        buf = strdup(s.buf);
    }
    return *this;
}
char & String::operator [] ( int index ){
    if (in_bounds(index)){
        return buf[index];
    }
    else{
        cout<<"ERROR: Index Out Of Bounds"<<endl;
        return buf[0];
    }
}

size_t String::size(){
    return strlen(buf);
}
String String::reverse(){
    //make new mememory and reverse cpy
    size_t len = strlen(buf);
    char *dup = Alloc::new_char_array(len+1); //1 for null terminator remeber
    reverse_cpy(dup, buf);
    Alloc::delete_char_array(buf);
    buf = dup;
    return *this;
}
int String::indexOf( const String s ){
    //check if its found if not return-1
    if (s.buf == nullptr || buf ==nullptr){
        return -1;
    }
    char * str_ptr = strstr(buf, s.buf);
    if (str_ptr != nullptr){
        return static_cast<int>(str_ptr - buf);
    }
    else{
        return -1;
    }
}
int String::indexOf( const char c ){
    //check if its found if not return-1
    if (buf == nullptr){
        return -1;
    }
    char * chr_ptr = strchr(buf, c);
    if (chr_ptr != nullptr){
        return static_cast<int>(chr_ptr - buf);
    }
    else{
        return -1;
    }
}
bool String::operator == ( const String s ){
    return strcmp(buf, s.buf) == 0;
}
bool String::operator != ( const String s ){
    return strcmp(buf, s.buf) != 0;
}
bool String::operator > ( const String s ){
    return strcmp(buf, s.buf) > 0;
}
bool String::operator < ( const String s ){
    return strcmp(buf, s.buf)<0;
}
bool String::operator <= ( const String s ){
    return strcmp(buf, s.buf)<=0;
}
bool String::operator >= ( const String s ){
    return strcmp(buf, s.buf)>=0;
}
String String::operator+( const String s ){
    //this function has a memory leak 
    //make a new string using lengths of both
    size_t len1 = strlen(buf);
    size_t len2 = strlen(s.buf);
    char* new_arr = Alloc::new_char_array(len1+len2+1);
    new_arr[0] = '\0';
    strcat(new_arr, buf);
    strcat(new_arr,s.buf);

    //Use strcat
    String concated(new_arr);
    //delete old one
    Alloc::delete_char_array(new_arr);
    return concated;
}
String & String::operator +=( const String s ){
    //this function has a memory leak 
    size_t len1 = strlen(buf);
    size_t len2 = strlen(s.buf);
    char* new_arr = Alloc::new_char_array(len1+len2+1);
    new_arr[0] = '\0';
    strcat(new_arr, buf);
    strcat(new_arr,s.buf);

    //Use strcat
    Alloc::delete_char_array(buf);
    buf = new_arr;
    //delete old one
    return *this;
}
void String::print( ostream & out ){
    out<<buf;
}

void String::read ( istream & in){
    char buffer[1024];
    in.getline(buffer,1024);
    Alloc::delete_char_array(buf);
    buf=strdup(buffer);
}
//Destructor
String::~String(){
    Alloc::delete_char_array(buf);
}
ostream & operator <<( ostream & out, String s ){
    s.print(out);
    return out;
}
istream & operator >> ( istream & in, String & s){
    s.read(in);
    return in;
}