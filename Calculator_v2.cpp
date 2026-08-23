#include <iostream>
#include <string>
#include <windows.h>



void bienvenida () {
    std::cout<<"\nBienvenido a la calculadora de Iván\n";
    std::cout<<"Para usar esta calculadora deberás escribir en la terminal los números que se indiquen dependiendiendo la operación que se quiera hacer.\n";
}

void pedirnumeros (double &primernumero, double &segundonumero) {
    std::cout<<"\nEscribe tu primer número:";
    std::cin>>primernumero;
    std::cout<<"Escribe tu segundo número:";
    std::cin>>segundonumero;

}   




//Funcion para pedir al usuario que elija un numero el cual servirá para elegir la operación matemática que corresponda a dicho número
int elegiroperacion() {
    int respuestaoperacion;
    std::cout<<"\nAhora deberás elegir la operación matemática que desees hacer:\n";
    std::cout<<"Para sumar escribe 1.\nPara restar escribe 2.\nPara multiplicar escribe 3.\nPara dividir escribe 4.\n";
    std::cout<<"\nEscriba su número:";
    std::cin>>respuestaoperacion;
    return respuestaoperacion;
}


double sumar(double primernumero, double segundonumero) { return primernumero + segundonumero; }

double restar(double primernumero, double segundonumero) { return primernumero - segundonumero; }

double multiplicar(double primernumero, double segundonumero) { return primernumero * segundonumero; }

double dividir(double primernumero, double segundonumero) { 
    if (segundonumero == 0.0) {
        std::cout<<"\nError, división entre 0 no permitida\n";
        return 0.0;
    }
    return primernumero / segundonumero; 
}


void procesaroperacion(int respuestaoperacion, double primernumero, double segundonumero) {
    double resultado = 0.0;

    switch (respuestaoperacion)
    {
    case 1:
        resultado = sumar(primernumero, segundonumero);
        std::cout<<"\nResultado de la suma:"<<resultado<<"\n";
        break;

    case 2:
        resultado = restar(primernumero, segundonumero);
        std::cout<<"\nResultado de la resta:"<<resultado<<"\n";
        break;

    case 3:
        resultado = multiplicar (primernumero, segundonumero);
        std::cout<<"\nResultado de la multiplicación:"<<resultado<<"\n";
        break;

    case 4:
        resultado = dividir (primernumero, segundonumero);
        std::cout<<"\nResultado de la división:"<<resultado<<"\n";
        break;

    default:
        std::cout << "\nOpción no válida. Debes elegir un número del 1 al 4.\n";
        
        break;
    

    }
}

int main (){
    //Defino los caracteres para poder mostrar tildes y otros caracteres
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    //Imprimo un mensaje de bienvenida imprimiendo la funcion "bienvenida"
    bienvenida();
    

    double primernumero;
    double segundonumero;

    //Hago uso de la funcion pedirnumero para hacer que el usuario empiece a escribir sus dos primeros numeros
    pedirnumeros(primernumero, segundonumero);

    //Ahora le pido al usuario que elija el numero el cual corresponde a una operación matemática.
    int respuestaoperacion = elegiroperacion();

    procesaroperacion(respuestaoperacion, primernumero, segundonumero);

    return 0;
}
