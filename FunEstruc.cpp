#include <iostream>
using namespace std;
/*    int suma (int num1, int num2){
        int resultado = 0;
        resultado = num1 + num2;
        return resultado;
    }
        int suma (int num1, int num2, int num3){
        int resultado = 0;
        resultado = num1 + num2 + num3;
        return resultado;
    }*/

/* void suma (int num1, int num2){
    int resutado = 0;
    resutado = num1 + num2;
    cout << resutado << endl;
}*/
// void suma (int num1, int num2){
//     int resutado = 0;
//     num1 += 1;
//     num2 += 1;
//     resutado = num1 + num2;
//     cout << resutado << endl;
// }
//metodo de envio por referencia

void suma (int &num1, int &num2){
    int resutado = 0;
    num1 += 1;
    num2 += 1;
    resutado = num1 + num2;
    cout << resutado << endl;
}
int main (){
    int a = 10, b = 20;
    suma(a,b);
    cout << "a :" << a << endl;
    cout << "b :" << b << endl;
    system("pause");
}