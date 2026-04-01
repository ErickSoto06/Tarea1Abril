#include <iostream>
using namespace std;
    int suma (int num1, int num2){
        int resultado = 0;
        resultado = num1 + num2;
        return resultado;
    }
        int suma (int num1, int num2, int num3){
        int resultado = 0;
        resultado = num1 + num2 + num3;
        return resultado;
    }
int main (){
    cout << suma (5, 10) << endl;
    cout << suma (5, 10, 15) << endl; 
    system("pause");
}