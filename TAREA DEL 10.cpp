//MALLERLY SOFIA HERNANDEZ FLORES 7691 25 13385 
#include <iostream>
using namespace std;
main(){
	
	/*int num=0;
	cout<<"Ingrese el Numero:";
	cin>>num;
	if(num>0){
		//ENTRA ACA CUANDO LA CONDICION ES VERDADERA
		cout<<"Positivo"<<endl;
	/*if(num<0){
		//ENTRA ACA CUANDO LA CONDICION ES VERDADERA
		cout<<"Negativo"<<endl;*/
	
	
	/*}else{
		if(num==0){
		cout<<"Neutro"<<endl;

		}else{
		   cout<<"Negativo"<<endl;

		}*/
		
	
	
	/*string pais="";
	cout<<"Ingrese el pais:";
	cin>>pais;
	if(pais=="guatemala"){
		cout<<"yo soy de"<<pais<<" mi pais"<<endl;
	}else{
		cout<<pais<<endl;
	}*/
	
	/*int num=0;
	cout<<"Ingrese Numero:";
	cin>>num;
	
	if((num%2)==0){
	}else {
		cout<<"Impar"<<endl;
	}*/
	
	/*char lapiz,lapicero,cuaderno;
	cout<<"Trae Lapiz (s/n):";
	cin>>lapiz;
	cout<<"Trae Lapicero (s/n):";
	cin>>lapicero;
	cout<<"Trae cuaderno (s/n):";
	cin>>cuaderno;
	
	if((lapiz=='s'|| lapicero=='s') &&cuaderno=='s'){
	
		cout<<"Ingresa"<<endl;
	}else{
		cout<<"Lo siento no puede Ingresar"<<endl;
	}*/
	
	//FUNCIONA? ES FUNCIONAL?
	
	int codigo=0;
	cout<<"Ingrese codigo de area:";
	cin>>codigo;
	/*if(codigo==502){
		cout<<"Guatemala"<<endl;
	}
	if(codigo==503){
		cout<<"El Salvador"<<endl;
	}
	if(codigo==504){
		cout<<"Honduras"<<endl;
	}
	if(codigo==505){
		cout<<"Nicaragua"<<endl;
	}*/
	
	switch(codigo){
		case 501:cout<<"Belice"<<endl;
			break;
		case 502:cout<<"Guatemala"<<endl;
			break;
		case 503:cout<<"El Salvador"<<endl;
			break;
		case 504:cout<<"Honduras"<<endl;
			break;
		case 505:cout<<"Nicaragua"<<endl;
			break;
		case 506:cout<<"Costa Rica"<<endl;
			break;
		case 507:cout<<"Panama"<<endl;
			break;
		default:
			cout<<"Este codigo no es de centroamerica"<<endl;
	}
	
	
	system("pause");
} 
