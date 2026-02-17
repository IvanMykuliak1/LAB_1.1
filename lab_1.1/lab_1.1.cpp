#include <iostream>
#include "Number.h"

using namespace std;

int main() {
    system("chcp 65001"); 

    Number n;
  
    cout << "Число: 2.5" << endl;
    n.init(2, 5);

    cout << "Множу на 2:" << endl;
    n.multiply(2);

    n.print();

    return 0;
}