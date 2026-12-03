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

	return 0;
}
