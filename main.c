#include <stdio.h>
#include <string.h>
#include <stdlib.h>


struct dataNascimento{
    int day,mouth,year;
}typedef dataNascimento;


struct Pessoa{
    char name[256];
    float altura;
    dataNascimento nascimento;
}typedef Pessoa;


dataNascimento castedData(char*data){
    dataNascimento aux;
    char *token;

    token = strtok(data,"/");
    aux.day = atoi(token);

    token = strtok(NULL,"/");
    aux.mouth = atoi(token);

    token = strtok(NULL,"/");
    aux.year = atoi(token);

    return aux;

}



int main(int argc, char const *argv[]){
    Pessoa pessoas[10];   
    char dataString[10];
    dataNascimento data;
    

    
    

    for(int i=0;i<10;i++){
        printf("Digite o nome da pessoa %d: ", i+1);
        scanf("%s", pessoas[i].name);
        printf("\nDigite a altura da pessoa %d: ", i+1);
        scanf(" %f", &pessoas[i].altura);
        printf("\nDigite a data de nascimento da %d pessoa (formato dd/mm/aaaa): ", i+1);
        scanf(" %s", dataString); 
        pessoas[i].nascimento = castedData(dataString);
    
    
    }


    for(int i=0;i< 10;i++){
    printf("data: %d/%d/%d\n", pessoas[i].nascimento.day,pessoas[i].nascimento.mouth,pessoas[i].nascimento.year);
    }

    return 0;
}
