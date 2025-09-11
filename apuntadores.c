#include <stdio.h>

int contarCadena(char *texto);

int main(){
   
}

int contarCadena(char texto[]){
     int cont =0;
     while(*texto != '\0'){
         cont++;
         texto++;
     }
        return cont;
  }