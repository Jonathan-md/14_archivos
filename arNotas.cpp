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
    int cicl,nota,may=-1,cantcicl[11];
    
    for(int i=1;i<=10;i++){
    	cantcicl[i]=0;
	}

    cout<<"REGISTRO DE NOTAS"<<endl;

    while(getline(archivo,code,';')){
        getline(archivo,nomb,';');
        getline(archivo,ciclText,';');
        getline(archivo,notText);

        cicl=stoi(ciclText);
        nota=stoi(notText);
        cantcicl[cicl]++;
        if(nota>may){
    		may=nota;
		}

        cout<<code<<"\t"<<nomb<<"\t"<<cicl<<"\t"<<nota<<endl;
    }

    archivo.close();

	cout<<"\nNOTA MAS ALTA"<<endl;
	cout<<"Nota: "<<may<<endl;
	ifstream archivo2("notas.txt",ios::in);

	while(getline(archivo2,code,';')){
    	getline(archivo2,nomb,';');
    	getline(archivo2,ciclText,';');
    	getline(archivo2,notText);
    	nota=stoi(notText);

    	if(nota==may){
        	cout<<code<<" - "<<nomb<<" - "<<nota<<endl;
    	}
	}

	archivo2.close();
	
	cout<<"\nCANTIDAD DE ESTUDIANTES POR CICLO"<<endl;

	for(int i=1;i<=10;i++){
    	cout<<"Ciclo "<<i<<": "<<cantcicl[i]<<endl;
	}
    return 0;
}
