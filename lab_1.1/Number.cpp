#include "Number.h"
#include <iostream>
#include <cmath> 

using namespace std;

void Number::init(int f, unsigned int s) {
    first = f;
    second = s;
}

void Number::multiply(int num) {

    //множу дробову частину на число
    long long tempSecond = (long long)second * num;

    //скількм вийшло з дробу
    int perenos = tempSecond / 100;

    //залиш. тільки остачу  
    second = abs(tempSecond % 100);

    //множу основну цілу частину
    first = (first * num) + perenos;
}

void Number::print() {
    cout << "Результат: " << first << "." << second << endl;
}