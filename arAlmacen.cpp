#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){
	ifstream archivo("stock.txt",ios::in);
	
	if(!archivo){
		cout<<"Error al abrir el archivo."<<endl;
		return 1;
	}

	string code,Nmin,Nact,PrecUn,NameProv;
	
	cout<<"Inventario de Almacen"<<endl<<endl;
	
	while(getline(archivo,code,';')){
		getline(archivo,Nmin,';');
		getline(archivo,Nact,';');
		getline(archivo,PrecUn,';');
		getline(archivo,NameProv);
		
		cout<<code<<"\t"<<Nmin<<"\t"<<Nact<<"\t"<<PrecUn<<"\t"<<NameProv<<endl;
	}
	
	return 0;
}
