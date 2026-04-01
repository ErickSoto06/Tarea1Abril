#include <iostream>
using namespace std;
    int suma(int num1, int num2){
        int resultado = 0;
        resultado = num1 + num2;
    }
        int resta(int num1, int num2){
        int resultado = 0;
        resultado = num1 - num2;
    }
int main (){
    cout << suma (5, 10) << endl;
    cout << resta (10, 5) << endl;
    system("pause");
}