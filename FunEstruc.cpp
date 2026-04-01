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

// void suma (int &num1, int &num2){
//     int resutado = 0;
//     num1 += 1;
//     num2 += 1;
//     resutado = num1 + num2;
//     cout << resutado << endl;
// }

// int main (){
//     int a = 10, b = 20;
//     suma(a,b);
//     cout << "a :" << a << endl;
//     cout << "b :" << b << endl;
//     system("pause");
// }
//estrycturas//
// struct Estudiante{
//     int codigo;
//     string nombre;
//     int nota;
// };

// int main (){
//     Estudiante Estudiante;
//     cout << "Ingrese el codigo del estudiante: " << endl;
//     cin >> Estudiante.codigo;
//     cin.ignore();
//     cout << "Ingrese el nombre completo del estudiante: " << endl;
//     getline(cin, Estudiante.nombre);
//     cout << "Ingrese la nota del estudiante: " << endl;
//     cin >> Estudiante.nota;
//     cout << "Ingrese la nota del estudiante: " << endl;
//     cin >> Estudiante.nota;
//     cout << "Codigo: " << Estudiante.codigo << endl;
//     cout << "Nombre: " << Estudiante.nombre << endl;
//     cout << "Nota: " << Estudiante.nota << endl;
//     system("pause");
// }

// struct Estudiante{
//     int codigo[4];
//     string nombre[4];
//     int nota[4];
// };

// int main (){
//     Estudiante Estudiante;
//     for(int i = 0; i < 4; i++){
//         cout << "___________________" << endl;
//         cout << "Ingrese el codigo del estudiante: " << endl;
//         cin >> Estudiante.codigo[i];
//         cin.ignore();
//         cout << "Ingrese el nombre completo del estudiante: " << endl;
//         getline(cin, Estudiante.nombre[i]);
//         cout << "Ingrese la nota del estudiante: " << endl;
//         cin >> Estudiante.nota[i];
//     }
//     for (int i = 0; i < 4; i++){
//         cout << "___________________" << endl;
//         cout << "Codigo: " << Estudiante.codigo[i] << endl;
//         cout << "Nombre: " << Estudiante.nombre[i] << endl;
//         cout << "Nota: " << Estudiante.nota[i] << endl;
//     }
//     system("pause");
// }

struct Estudiante{
    int *codigo;
    string *nombre;
    int **nota;
};

int main (){
    Estudiante estudiante;
    int fil = 0, col = 0;
    cout << "cuantos estudiantes desea agregar?: " << endl;
    cin >> fil;
    cout << "cuantas notas por estudiante desea agregar?: " << endl;
    cin >> col;
    estudiante.codigo = new int[fil];
    estudiante.nombre = new string[fil];
    estudiante.nota = new int*[fil];
    for (int i = 0; i < fil; i++){
        estudiante.nota[i] = new int[col];
    }
    cout << "______Ingreso de notas______" << endl;
    for(int i = 0; i < fil; i++){
        cout << "___________________" << endl;
        cout << "Ingrese el codigo del estudiante: " << endl;
        cin >> estudiante.codigo[i];
        cin.ignore();
        cout << "Ingrese el nombre completo del estudiante: " << endl;
        getline(cin, estudiante.nombre[i]);
        for (int i = 0; i < fil; i++){
            cout <<"Codigo [" << i << "]" << endl;
            cin >> estudiante.codigo[i];
            cin.ignore();
            cout << "Nombre [" << i << "]" << endl;
            getline(cin, estudiante.nombre[i]);
            for(int ii = 0; ii < col; ii++){
                cout << "Ingrese nota[" << ii << "]: ";
                cin >> *(*(estudiante.nota + i) + ii);
            }
            cout << "___________________" << endl;
        }
        cout <<"_____Mostrar datos_____ " << endl;

            for(int i = 0; i < fil; i++){
        cout << "___________________" << endl;
        for (int i = 0; i < fil; i++){
            cout <<"Codigo [" << i << "]" << estudiante.codigo[i] << endl;
            cout << "Nombre [" << i << "]" << estudiante.nombre[i] <<endl;
            for(int ii = 0; ii < col; ii++){
                cout << "Ingrese nota[" << ii << "]: "<< *(*(estudiante.nota + i) + ii) << endl;
            }
            cout << "___________________" << endl;
        }
        for (int i = 0; i < fil; i++){
            delete []estudiante.nota[i];
        }
        delete []estudiante.codigo;
        delete []estudiante.nombre;
        delete []estudiante.nota;
    }
}
}