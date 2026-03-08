#include<stdio.h>

//Librerias para preguntas
#include<iostream>
#include<conio.h>
#include<string.h>
#include<windows.h>

using namespace std;


//Declarar funcion
void imprimirMatriz();
void imprimirPreguntas();

void aparicionPersonaje();
void moverPersonaje();

void avanzar();
void cambiarFila();
void retroceder();

void aparicionMeta();
int tocarMeta();

int perder();


//Variables Globales
char map[100][100]={
	{"*******"}, //1
	{"*    **"}, //2
	{"**    *"}, //3
	{"*    **"}, //4
	{"**    *"}, //5
	{"*     *"}, //6
	{"*******"} //7
};

int correctas=0;

int filaP=1;
int columnaP=1;

int fila,columna;

int meta=0;
int vidas=5;

int perdido=0;
int preg=0;

//Main
main(){
	printf("--  BIENVENIDO AL JUEGO  -- \n   --- KNOW IT ALL ---");
	
	imprimirMatriz();
	
	puts("Empieza el juego: deberas contestar todas las preguntas correctamente para poder avanzar y llegar hasta la meta \n NO MAYUSCULAS \n NO ACENTOS \n P: jugador \n M: meta");
	printf("Pulse cualquier tecla para comenzar...\n");
	getch();
	
	aparicionMeta();
	aparicionPersonaje();
	
	//Preguntas
	imprimirPreguntas();
			
}

//Definir funcion
void imprimirMatriz(){
	int i,j;
	printf("\n");
	for(i=0;i<7;i++){ //Fila
		for(j=0;j<7;j++){ //Columna
			printf("[%c]", map[i][j]);
		}
		printf("\n");
	}
	printf("\n");
}

void imprimirPreguntas(){
	
	string preguntas[]={"¿En que anio fue la primera guerra mundial?","¿Cual es el rio mas largo del mundo?","¿Cuantos huesos tiene el cuerpo humano?","¿Quien escribio La Odisea?",
	"¿Donde se originaron los Juegos Olimpicos?","¿Cuantos dias tiene un anio bisiesto?","¿Cual es el lugar mas frio de la Tierra?","¿Cual es el pais con mas habitantes del mundo?",
	"¿Cual es la pelicula con mas Oscars de la historia del cine?","¿Cuantos planetas hay en el sistema solar?","¿Cual es la unidad mas pequeña de la materia?",
	"¿Cual es el idioma oficial de Brasil?","¿Cual es el simbolo quimico del oro?","¿Cual es el simbolo quimico del hierro","¿En que anio cayo el muro de Berlin?",
	"¿Cual es el oceano mas grande del mundo?","¿Cual es la capital de Japon?","¿Cual es el pais mas grande del mundo?","¿En que anio fue la Revolucion Mexicana?",
	"¿Cual es el organo mas grande del cuerpo?","¿En que pais se encuentra la torre de pisa?","¿Cual es el idioma oficial de Egipto?","¿Cual es la moneda oficial de Japon?",
	"¿Cuantos huesos tienen los recien nacidos?","¿Cual es el ocaano mas pequenio del mundo?","¿Cual es el libro mas vendido de todos los tiempos?",
	"¿Cual es el planeta mas cercano al sol? ","¿En que anio termino la segunda guerra mundial?","¿Cual es el continente con mas paises?",
	"¿En que ciudad se encuentra el coliseo? ","¿En que anio llego el hombre a la luna? ","¿Cual es el nombre del proceso por el cual las plantas convierten la luz solar en energia?",
	"¿Cual es el animal nacional de Australia?","¿Que elemento quimico tiene el simbolo -Na-?","¿Que ley de Newton dice -A cada accion hay una reaccion-?",
	"¿Cual es la capital de Brasil?","¿Que famoso filosofo griego es conocido por su teoria del -Mundo de las ideas-?","¿Cual fue el nombre de la prueba del arma nuclear de Estados Unidos?",
	"¿En que anio fue la segunda guerra mundial?","¿Cual es la formula quimica del agua?"};
	
	string respuestas[]={"1914","amazonas","206","homero","grecia","366","antartida","china","titanic","8","atomo","portugues","au","fe","1989","pacifico","tokio",
	"rusia","1910","piel","italia","arabe","yen","300","artico","biblia","mercurio","1945","africano","roma","1969","fotosintesis","canguro","sodio","tercera",
	"brasilia","platon","trinity","1939","h2o"};
		
	string op;
	
	for (int i=0; i<40;i++){
		
		cout<<preguntas[i]<<endl; 
		cout<<"\nRespuesta: ";
		getline(cin,op);
		
		if(op==respuestas[i]){
			cout<<"Respuesta CORRECTA!";
			cout<<"\n";
			
			avanzar();
			cambiarFila();
			aparicionPersonaje();
			
			meta=tocarMeta();
			if(meta==1){
				break;
			}
			
			correctas++;
			
			cout<<"\n";
		}else{
			cout<<"Respuesta INCORRECTA!!!";
			cout<<"\n";
			vidas--;
			cout<<"La respuesta correcta es: "<<respuestas[i];
			cout<<"\nTus vidas restantes son: "<<vidas<<"/"<<5;
			cout<<"\n";
			retroceder();
			aparicionPersonaje();
		}
		
		perdido=perder();
		
		if(perdido==1){
			break;
		}
		preg++;
	}
	
	printf("\n---   ADIOS   ---");
}

void aparicionPersonaje(){
	
	map[filaP][columnaP]='P';
	
	fila=filaP;
	columna=columnaP;	
	
	imprimirMatriz();
	
	moverPersonaje();	
}

void moverPersonaje(){
	map[fila][columna]=' ';
}

void aparicionMeta(){
	map[5][5]='M';
}

void avanzar(){
	//Avanzar
	if(filaP==1 || filaP==3 || filaP==5){
		if(columnaP!=5){
			columnaP++;
		}
	}else if(filaP==2 || filaP==4 || filaP==5){
		if(columnaP!=1){
			columnaP--;
		}
	}
}

void cambiarFila(){
	//Cambiar de fila
	if(filaP==1 || filaP==3){
		if(columnaP==5){
			filaP++;
		}
	}else if(filaP==2 || filaP==4){
		if(columnaP==1){
			filaP++;
		}
	}
}

void retroceder(){
	if(filaP==1 || filaP==3 || filaP==5){
		if(columnaP!=5){
			columnaP--;
		}
	}else if(filaP==2 || filaP==4){
		if(columnaP!=1){
			columnaP++;
		}
	}
}

int tocarMeta(){
	if(columnaP==5 && filaP==5){
		printf("---   ¡¡¡GANASTE!!!   ---");
		
		cout<<"Tu puntuacion es de: "<<correctas<<"/"<<preg;
		
		printf("\n\nPresiona cualquier tecla para salir...");
		getch();
		
		return 1;
	}
	return 0;
}

int perder(){
	if (vidas==0){
		printf("--- ¡¡¡PERDISTE!!! ---");
		cout<<"\n";
		cout<<"Tu puntuacion es de: "<<correctas<<"/"<<preg;
		return 1;
	}
	return 0;
}









