#include <iostream>
#include <stdlib.h>

using namespace std;

void suma(int num1, int num2, int& res);

int main(int args, char** arg){
	
	cout << " = Curso git = "<< endl; 

	int num1 = atoi(arg[1]);
	int num2 = atoi(arg[2]);
	int res  = 0;

	if( args == 3 )
	{
		suma(num1, num2, res);
	}
	else
	{
		cout << "Ej: './main <numero> <numero>'"<<endl;
		return 0;
	}

	cout 	<< "Hola Mundo!"			<<endl
		<< "La suma es: "	<<	res	<<endl;

	return 0;
}

void suma(int num1, int num2, int& res){
	res = num1 + num2;
}

