#pragma once

class Number {
public:
    int first;            //ціла частина
    unsigned int second;  //дробова 

    void init(int f, unsigned int s);

    //множення 
    void multiply(int num);

    //вивід
    void print();
};