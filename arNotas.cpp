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
    int cicl,nota,may=-1,cantcicl[11],sumcicl[11],sumgen=0,ttestd=0,aprob=0,dsaprob=0;
    
    for(int i=1;i<=10;i++){
    	cantcicl[i]=0;
    	sumcicl[i]=0;
	}

    cout<<"REGISTRO DE NOTAS"<<endl;

    while(getline(archivo,code,';')){
        getline(archivo,nomb,';');
        getline(archivo,ciclText,';');
        getline(archivo,notText);

        cicl=stoi(ciclText);
        nota=stoi(notText);
        cantcicl[cicl]++;
        sumcicl[cicl]=sumcicl[cicl]+nota;
		sumgen=sumgen+nota;
		ttestd++;
		
		if(nota>=11){
			aprob++;
		}
		else{
			dsaprob++;
		}
		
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
	
	cout<<"\nCANTIDAD POR CADA CICLO"<<endl;

	for(int i=1;i<=10;i++){
		if(cantcicl[i]>0){
			cout<<"Ciclo "<<i<<endl;
			cout<<"Cantidad de estudiantes: "<<cantcicl[i]<<endl;
			cout<<"Promedio"<<(double)sumcicl[i]/cantcicl[i]<<endl;
		}
		else{
		   cout<<"\nCiclo "<<i<<": No existen datos."<<endl;
		}
	}
	
	cout<<"\nPROMEDIO GENERAL"<<endl;
	cout<<(double)sumgen/ttestd<<endl;
	
	cout<<"\nRESULTADOS"<<endl;
	cout<<"Estudiantes aprobados: "<<aprob<<endl;
	cout<<"Estudiantes desaprobados: "<<dsaprob<<endl;
	
    return 0;
}
