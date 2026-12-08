#include <iostream>
#include <string>
#include <vector>
#include <map>

using namespace std;
class TipoArbol{
    public:
    string nombre;
    string color;
    string textura;
    TipoArbol(string nombre, string color, string texto){
        this->nombre = nombre;
        this->color = color;
        this->textura = texto;
    }
    void dibujar(int x, int y){
        cout<< nombre << " de color "<< color << " posicionado en (" << x << ", "<< y<<")\n";
    }
};

class Arbol{
    int x;
    int y;
    TipoArbol* tipo;
public:
    Arbol(int x, int y, TipoArbol* tipo){
        this->y = y;
        this->x = x;
        this-> tipo = tipo;
    }
    void dibujar(){
        tipo -> dibujar(x,y);
    }
};

class TipoArbolFactory{
    private: 
    static map<string, TipoArbol> tipo;
    public:
    static TipoArbol* obtener(string nombre, string color, string textura){
        string clave = nombre + "|" + color + "|" + textura;
        auto it = tipo.find(clave);
        if(it == tipo.end()){
            it = tipo.emplace(clave, TipoArbol(nombre, color, textura)).first;
        }
        return &it->second;
    }
    static int total(){
        return tipo.size();
    }
};

map<string, TipoArbol> TipoArbolFactory::tipo;
class Bosque{
    private:
    vector<Arbol> arboles;
    public:
    void plantar(int x, int y, string nombre, string color, string textura){
        TipoArbol* tipo = TipoArbolFactory::obtener(nombre, color, textura);
        arboles.push_back(Arbol(x,y, tipo));
    }
    void dibujar(){
        for(unsigned i = 0; i< arboles.size();i++){
            arboles[i].dibujar();
        }
    }
    int total(){
        return arboles.size();
    }
};

int main(){
    Bosque bosque;
    for(int i = 0; i<10000; i++){
        bosque.plantar(i+10, i+20, "Pino", "Verde", "pino.png");
    }
    bosque.dibujar();
    cout<<"Arboles dibujados: " << bosque.total()<<endl;
    cout<<"Arboles en memoria "<<TipoArbolFactory::total()<<endl;
    return 0;
}