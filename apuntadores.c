#include <stdio.h>
void copiaCadena(char *original, char *copia);
int contarCadena(char *texto);

int main(){
   
}

int contarCadena(char *texto){
     int cont =0;
     while(*texto != '\0'){
         cont++;
         texto++;
     }
        return cont;
  }


 void copiaCadena(char *original, char *copia){
    while(*original != '\0'){
       *copia = *original;
       original++;
       copia++; 
    }
   *copia= '\0';
  
  }