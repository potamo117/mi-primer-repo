#include <iostream>
#include <string>
#include <fstream>
using namespace std;

string limpiarEspacios(string frase){
    string resultado="";
    bool espacio=false;

    for(int i=0;i<frase.length();i++){

        if(frase[i]!=' '){
            resultado+=frase[i];
            espacio=false;
        }else{
            if (!espacio&&resultado.length()>0) {
                resultado+=' ';
                espacio=true;
            }
        }
    }
    if (resultado.length()>0&&resultado[resultado.length()-1]==' '){
        resultado.erase(resultado.length()-1, 1);
    }

    return resultado;
}

int main() {
    ifstream archivo("frases.txt");
    string linea;
    int contador=1;

    while(getline(archivo,linea)&&contador<=5){
        cout<<"Frase "<<contador<<": "<<limpiarEspacios(linea)<<endl;
        contador++;
    }

    archivo.close();
    cout<<"\nFunciona correctamente :D";
    return 0;
}
