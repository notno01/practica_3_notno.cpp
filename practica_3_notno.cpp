#include <iostream>
#include <cmath>
bool entradavalida(double numero)
{
    if (numero > 0)
    {
        return true;
    }
    else
    {
        std::cout << "Entrada no valida";
        return false;
    }

} // double indica qué tipo de dato es, mientras que numero indica cómo vamos a llamar a ese dato, bool indica el tipo de funsion con dos rumbos true or false*/

int main()
{
    int opcion, figura; // aqui estoy creando una caja que se llama opcion, en la que introducira el usuario 1 o 2
    double lado, l, altura, perimetro, area, r, ap, g, resultado;
    double pi = 3.141592;
    std::cout << "Elige 1 o 2 " << std::endl;
    std::cout << "Calcular" << std::endl;
    std::cout << "1.Volumen " << std::endl;
    std::cout << "2.Area " << std::endl;
    std::cin >> opcion;
    if (opcion == 1)
    { // un = sirve para guardar o asignar un valor, == sirve para comparar y preguntarnos
        std::cout << "¿De que figura quieres que calcule?" << std::endl;
        std::cout << "1. Cubo" << std::endl;
        std::cout << "2. Prisma" << std::endl;
        std::cout << "3. Piramide" << std::endl;
        std::cout << "4. Cilindor" << std::endl;
        std::cout << "5. Cono" << std::endl;
        std::cout << "6. Esfera" << std::endl;
        std::cin >> figura;
        // segun ahora depende de lo que introduzca en la figura, utilizaremos una formula u otra, por lo que necesitaresmos la forma de switch, estudira los casos de la figura
        switch (figura)
        {
        case 1:
            std::cout << "introduce el valor del lado ; ";
            std::cin >> lado;
            if (entradavalida(lado))
            {
                resultado = pow(lado, 3);
                std::cout << " el volumen es ; \n"
                          << resultado << std::endl;
            }
            break;
        case 2:
            std::cout << "introduce el valor del la altura ; ";
            std::cin >> altura;
            std::cout << "introduce el valor del la area de la base  ; ";
            std::cin >> area;
            if (entradavalida(altura) && entradavalida(area))
            {
                resultado = area * altura;
                std::cout << " el volumen es ; \n"
                          << resultado;
            }
            break;
        case 3:
            std::cout << "introduce el valor del altura ; ";
            std::cin >> l;
            std::cout << "introduce el valor del area de la base ; ";
            std::cin >> area;
            if (entradavalida(l) && entradavalida(area))
            {
                resultado = (1.0 / 3.0) * area * l;
                std::cout << " el volumen es ; \n"
                          << resultado;
            }
            break;
        case 4:
            std::cout << "introduce el valor del altura del cilindro; \n";
            std::cin >> l;
            std::cout << "introduce el valor radio de la base ; ";
            std::cin >> r;
            if (entradavalida(l) && entradavalida(r))
            {
                resultado = pi * pow(r, 2) * l;
                std::cout << " el volumen es ; \n"
                          << resultado;
            }
            break;
        case 5:
            std::cout << "introduce el valor del altura del cono; \n";
            std::cin >> l;
            std::cout << "introduce el valor radio ; ";
            std::cin >> r;
            if (entradavalida(l) && entradavalida(r))
            {
                resultado = (1.0 / 3.0) * pi * pow(r, 2) * l;
                std::cout << " el volumen es ; \n"
                          << resultado;
            }
            break;
        case 6:
            std::cout << "introduce el valor radio ; \n";
            std::cin >> r;
            if (entradavalida(r))
            {
                resultado = (4.0 / 3.0) * pi * pow(r, 3);
                std::cout << " el volumen es ; \n"
                          << resultado;
            }
            break;
        default:
        std::cout << "Entrada no valida" <<std::endl;
            break;
        }
    }

    else if (opcion == 2)
    {
        std::cout << "¿De que figura quieres que calcule?" << std::endl;
        std::cout << "1.Cubo" << std::endl;
        std::cout << "2.Prisma" << std::endl;
        std::cout << "3.Piramide" << std::endl;
        std::cout << "4.Cilindor" << std::endl;
        std::cout << "5.Cono" << std::endl;
        std::cout << "6.Esfera" << std::endl;
        std::cin >> figura;
        switch (figura)
        {
        case 1:
            std::cout << "introduce el valor del lado ; ";
            std::cin >> lado;
            if (entradavalida(lado))
            {
                resultado = 6 * pow(lado, 2);
                std::cout << " el area es ; \n"
                          << resultado;
            }
            break;
        case 2:
            std::cout << "introduce el area de la base; ";
            std::cin >> area;
            std::cout << "introduce el perimetro de la base  ; ";
            std::cin >> perimetro;
            std::cout << "introduce la altura  ; ";
            std::cin >> l;
            if (entradavalida(l) && entradavalida(area) && entradavalida(perimetro))
            {
                resultado = 2 * area + l * perimetro;
                std::cout << " el area es ; \n"
                          << resultado;
            }
            break;
        case 3:
            std::cout << "introduce el area de la base; ";
            std::cin >> area;
            std::cout << "introduce el perimetro de la base  ; ";
            std::cin >> perimetro;
            std::cout << "introduce el apotema  ; ";
            std::cin >> ap;
            if (entradavalida(area) && entradavalida(perimetro) && entradavalida(ap))
            {
                resultado = area + (perimetro * ap) / 2;
                std::cout << " el area es ; \n"
                          << resultado;
            }
            break;
        case 4:
            std::cout << "introduce la altura; ";
            std::cin >> l;
            std::cout << "introduce el radio; ";
            std::cin >> r;
            if (entradavalida(l) && entradavalida(r))
            {
                resultado = 2 * pi * r * (r + l);
                std::cout << " el area es ; \n"
                          << resultado;
            }
            break;
        case 5:
            std::cout << "introduce el valor del radio ; \n";
            std::cin >> r;
            std::cout << "introduce el valor de la generatriz ; ";
            std::cin >> g;
            if (entradavalida(g) && entradavalida(r))
            {
                resultado = pi * r * (r + g);
                std::cout << " el area es ; \n"
                          << resultado;
            }
            break;
        case 6:
            std::cout << "introduce el valor radio ; \n";
            std::cin >> r;
            if (entradavalida(r))
            {
                resultado = 4 * pi * pow(r, 2);
                std::cout << " el area es ; \n"
                          << resultado;
            }
            break;
        default:
        std::cout << "Entrada no valida" << std::endl;
            break;
        }
    }
    else
    {
        std::cout << "Entrada no valida " << std::endl;
    }

    return 0;
}
