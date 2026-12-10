#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){

    ifstream archivo("notas.txt",ios::in);

    if(!archivo){
        cout<<"Error al abrir el archivo."<<endl;
        return 1;
    }

    string code,nomb,ciclText,notText;
    int cicl,nota;

    cout<<"REGISTRO DE NOTAS"<<endl;

    while(getline(archivo,code,';')){
        getline(archivo,nomb,';');
        getline(archivo,ciclText,';');
        getline(archivo,notText);

        cicl=stoi(ciclText);
        nota=stoi(notText);

        cout<<code<<"\t"<<nomb<<"\t"<<cicl<<"\t"<<nota<<endl;
    }

    archivo.close();

    return 0;
}
