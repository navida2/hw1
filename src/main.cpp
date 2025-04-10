#include <iostream>
using namespace std;
#include "String.h"

void test_constructors_and_print(){
    cout<<"Constructor and operator << TESTS" <<endl;
    String s("Hello World");
    cout<<"\""<<s<<"\""<<endl;
}

void test_assignment(){
    cout<<"Assignment TESTS"<<endl;
    String assign1("foo");
    String assign2;
    assign2 = assign1;
    cout<<"Answer should be 'foo' we recieved "<<assign2<<endl;
}

void test_relationals(){
    cout<<"Relaional TESTS"<<endl;
    String relat1("Drake");
    String relat2("Drake");
    String relat3("Drakes");
    String relat4("Owl");
    cout<<"Testing ==, We should get 1(True), we recieved "<<(relat1==relat2)<<endl;
    cout<<"Testing ==, We should get 0(False), We recieved "<<(relat1==relat3)<<endl;
    cout<<"Testing !=, We Should get 1(True), we got "<<(relat1!=relat4)<<endl;
    cout<<"Testing !=, we should get 0(False), we got "<<(relat1!=relat2)<<endl;
    cout<<"Testing <, we should get 1(True), we got "<<(relat1<relat3)<<endl;
    cout<<"Testing >, we should get 0(False), we got "<<(relat2>relat4)<<endl;
    cout<<"Testing <=, we should get 0(False), we got "<<(relat4<relat3)<<endl;
    cout<<"Testing >=, we should get 1(True), we got "<<(relat4>relat2)<<endl;
}

void test_reverse(){
    cout<<"Reverse Tests"<<endl;
    String first("Hello");
    first.reverse();
    cout<<"Answer is olleH the recieved answer is "<<first<<endl;

    String second("");
    second.reverse();
    cout<<"Answer is '' recieved answer is "<<second<<endl;
}

void test_concatenate(){
    cout<<"Concatenate TESTS"<<endl;
    String cat("race");
    String cat2("car");
    cat +=cat2;
    String cat4("wash");
    cout<<"Answer is 'racecar' recieved answer is "<<cat<<endl;
    String cat3 = cat2 + cat4;
    cout<<"Answer is'carwash' recieved answer is "<<cat3<<endl;
}


void test_indexOf(){
    cout<<"indexOf TESTS"<<endl;
    String indx1("Boom");
    String indx2("Boo");
    String indx3("om");
    cout<<"Answer is 0, we recieved "<<indx1.indexOf(indx2)<<endl;
    cout<<"Answer is 2, we recieved "<<indx1.indexOf(indx3)<<endl;
}

int main(){
    test_constructors_and_print();
    test_assignment();
    test_relationals();
    test_reverse();
    test_concatenate();
    test_indexOf();
    return 0;
}