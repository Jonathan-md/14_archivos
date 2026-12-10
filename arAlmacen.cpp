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
	
	cout<<"INVENTARIO DE ALMACEN"<<endl<<endl;
	cout<<"Codigo\tMinimo\tActual\tPrecio\tProveedor"<<endl;
	
	while(getline(archivo,code,';')){
		getline(archivo,Nmin,';');
		getline(archivo,Nact,';');
		getline(archivo,PrecUn,';');
		getline(archivo,NameProv);
		
		cout<<code<<"\t"<<Nmin<<"\t"<<Nact<<"\t"<<PrecUn<<"\t"<<NameProv<<endl;
	}
	
	archivo.close();
	
	return 0;
}
