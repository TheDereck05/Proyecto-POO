#include <iostream>
using namespace std;

class Entidad 
{
protected:
    char* nombre;
    int vida;
    int daño;

public:
    Entidad(const char* n, int v, int d) 
    {
        int tamaño = 0;
        while (n[tamaño] != '\0') 
        {
            tamaño++;
        }

        nombre = new char[tamaño + 1];
        for (int i = 0; i <= tamaño; i++) 
        {
            nombre[i] = n[i];
        }
        vida = v;
        daño = d;
    }

    ~Entidad() {
        delete[] nombre;
    }

};

class Jugador : public Entidad 
{
private:
    int curaciones;
    int defensa;
    
public:
    Jugador(const char* n, int v, int d, int c, int def) : Entidad(n, v, d) 
    {
        curaciones = c;
        defensa = def;
    }
    void imprimirDatos() 
    {
    cout<<"JUGADOR "<<endl;
    cout<<"Nombre: "<<nombre<<endl;
    cout<<"Vida: "<<vida<<endl;
    cout<<"Danio: "<<daño<<endl;
    cout<<"Curaciones: "<<curaciones<<endl;
    cout<<"Defensa: "<<defensa<<endl;
    }
};

class Enemigo : public Entidad 
{
private:
    int defensa;
    int agresividad;

public:
    Enemigo(const char* n, int v, int d, int def, int agr) : Entidad(n, v, d)
    {
        defensa = def;
        agresividad = agr;
    }
    void imprimirDatos() 
    {
    cout<<"ENEMIGO "<<endl;
    cout<<"Nombre: "<<nombre<<endl;
    cout<<"Vida: "<<vida<<endl;
    cout<<"Danio: "<<daño<<endl;
    cout<<"Defensa: "<<defensa<<endl;
    cout<<"Agresividad: "<<agresividad<<endl;
    }
};

int main() 
{
    Jugador jugador1("Heroe", 100, 20, 3, 10);
    Enemigo enemigo1("Serpiente", 80, 15, 5, 7);
    cout << "Objetos creados correctamente" << endl;
    jugador1.imprimirDatos();
    cout << endl;
    enemigo1.imprimirDatos();
    return 0;
}