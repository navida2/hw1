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

// void test_relationals(){
//     cout<<"Relaional TESTS"<<endl;

// }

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


// void test_indexOf(){
//     cout<<"indexOf TESTS"<<endl;
// }

int main(){
    test_constructors_and_print();
    test_assignment();
    // test_relationals();
    test_reverse();
    test_concatenate();
    // test_indexOf();
    return 0;
}