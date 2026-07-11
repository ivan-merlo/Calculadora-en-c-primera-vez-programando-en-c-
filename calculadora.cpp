#include <iostream>
#include <string>

int main () {

    bool continuar = true;
    int respuestasalir;

    while (continuar == true) {
        int sumar = 1;
        int restar = 2;
        int multiplicar = 3;
        int dividir = 4;
        int respuestatabla;
        double primernumero;
        double segundonumero;
        std::string TablaIntro = "Para sumar escribe 1.\nPara restar escribe 2.\nPara multiplicar escribe 3.\nPara dividir escribe 4.\n";

        std::cout<<"Bienvenido a la calculadora de Ivan"<<"\n"<<"A continuacion escribe tu primer numero:";
        std::cin>>primernumero;
        std::cout<<"\n"<<"Escribe tu segundo numero:";
        std::cin>>segundonumero; 

 

        double resultadosuma = primernumero+segundonumero;
        double resultadoresta = primernumero-segundonumero;
        double resultadomultiplicacion = primernumero*segundonumero;
        double resultadodivision = primernumero/segundonumero;
    
        bool repetirtabla = true;
        while (repetirtabla == true) {
            repetirtabla=false;
            std::cout<<"A continuacion se muestra una tabla con todas las opciones, al final escribe el numero con la operacion que desees:\n"<<TablaIntro<<"\n";
            std::cout<<"Escribe aqui la operacion que quieres hacer:";
            std::cin>>respuestatabla;
            repetirtabla=false;
            if ( respuestatabla == sumar ) {
                std::cout<<"Elegiste sumar, tu resultado es: "<<resultadosuma<<"\n"<<"\n";
                std::cout<<"Para realizar otra operacion con los mismos numeros escribe 1.\n";
                std::cout<<"Para realizar otra operacion con diferentes numeros escribe 2.\n";
                std::cout<<"Para salir de la calculadora escribe 3.\n"<<"\n";
                std::cout<<"Escribe aqui la accion que quieras realizar:";
                std::cin>>respuestasalir;
                if ( respuestasalir == 1 ) {
                    repetirtabla=true;
                }

                else if ( respuestasalir == 2) {
                    continuar = true;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }

                else if ( respuestasalir == 3) {
                    continuar = false;
                    std::cout<<"Gracias por usar nuestra calculadora"<<std::endl;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }
                
                else {
                        std::cout<<"respuesta invalida";
                    

                }
            }



            else if ( respuestatabla == restar ) {
                std::cout<<"Elegiste restar, tu resultado es: "<<resultadoresta<<"\n"<<"\n";
                std::cout<<"Para realizar otra operacion con los mismos numeros escribe 1.\n";
                std::cout<<"Para realizar otra operacion con diferentes numeros escribe 2.\n";
                std::cout<<"Para salir de la calculadora escribe 3.\n"<<"\n";
                std::cout<<"Escribe aqui la accion que quieras realizar:";
                std::cin>>respuestasalir;
                if ( respuestasalir == 1 ) {
                    repetirtabla=true;
                }

                else if ( respuestasalir == 2) {
                    continuar = true;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }

                else if ( respuestasalir == 3) {
                    continuar = false;
                    std::cout<<"Gracias por usar nuestra calculadora"<<std::endl;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }
                
                else {
                        std::cout<<"respuesta invalida";
                    

                }
            }



            else if ( respuestatabla == multiplicar) {
                std::cout<<"Elegiste multiplicar, tu resultado es: "<<resultadomultiplicacion<<"\n"<<"\n";
                std::cout<<"Para realizar otra operacion con los mismos numeros escribe 1.\n";
                std::cout<<"Para realizar otra operacion con diferentes numeros escribe 2.\n";
                std::cout<<"Para salir de la calculadora escribe 3.\n"<<"\n";
                std::cout<<"Escribe aqui la accion que quieras realizar:";
                std::cin>>respuestasalir;
                if ( respuestasalir == 1 ) {
                    repetirtabla=true;
                }

                else if ( respuestasalir == 2) {
                    continuar = true;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }

                else if ( respuestasalir == 3) {
                    continuar = false;
                    std::cout<<"Gracias por usar nuestra calculadora"<<std::endl;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }
                
                else {
                        std::cout<<"respuesta invalida";
                    

                }
            }



            else if ( respuestatabla == dividir ) {
                std::cout<<"Elegiste dividir, tu resultado es: "<<resultadodivision<<"\n"<<"\n";
                std::cout<<"Para realizar otra operacion con los mismos numeros escribe 1.\n";
                std::cout<<"Para realizar otra operacion con diferentes numeros escribe 2.\n";
                std::cout<<"Para salir de la calculadora escribe 3.\n"<<"\n";
                std::cout<<"Escribe aqui la accion que quieras realizar:";
                std::cin>>respuestasalir;
                if ( respuestasalir == 1 ) {
                    repetirtabla=true;
                }

                else if ( respuestasalir == 2) {
                    continuar = true;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }

                else if ( respuestasalir == 3) {
                    continuar = false;
                    std::cout<<"Gracias por usar nuestra calculadora"<<std::endl;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }
                
                else {
                        std::cout<<"respuesta invalida";
                    

                }
                
            }   
            else { 
                
                std::cout<<"Respuesta invalida\n";
                std::cout<<"¿Quieres volver a elegir la operacion?\n"<<"\n";
                std::cout<<"Para volver a elegir la operacion escribe 1.\n";
                std::cout<<"Para volver a elegir los numeros escribe 2.\n";
                std::cout<<"Para salir de la calculadora escribe 3.\n"<<"\n";
                std::cout<<"Escribe aqui la accion que quieres hacer:";
                std::cin>>respuestasalir;
    
                if ( respuestasalir == 1 ) {
                    repetirtabla=true;
                }

                else if ( respuestasalir == 2) {
                    continuar = true;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }

                else if ( respuestasalir == 3) {
                    continuar = false;
                    std::cout<<"Gracias por usar nuestra calculadora"<<std::endl;
                    //Como ya puse la variable booleana repetirtabla en false no hace falta q lo vuelva a hacer otra vez
                }
                
                else {
                        std::cout<<"respuesta invalida";
                        
                    

                }


            }

        }
    }
}