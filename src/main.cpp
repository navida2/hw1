#include <iostream>
using namespace std;
#include "String.h"

void test_constructors_and_print(){
    cout<<"Constructor and operator << TESTS" <<endl;
    String s("Hello World");
    cout<<"\""<<s<<"\""<<endl;
}

// void test_assignment(){6
//     cout<<"Assignment TESTS"<<endl;
// }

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
    cout<<"Answer is recieved answer is "<<second<<endl;
}

// void test_concatenate(){
//     cout<<"Concatenate TESTS"<<endl;

// }

// void test_indexOf(){
//     cout<<"indexOf TESTS"<<endl;
// }

int main(){
    test_constructors_and_print();
    // test_assignment();
    // test_relationals();
    test_reverse();
    // test_concatenate();
    // test_indexOf();
    return 0;
}