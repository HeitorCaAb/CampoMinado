#include <iostream>
#include "checagemTamanhoTabuleiro.hpp"
#include <fstream>

using namespace std;

int tamanhoTabuleiro(){
    fstream txtSecreto("tabuleiroSecreto.txt");
    if(!txtSecreto.is_open()){
        cout<<"falha na abertura do arquivo!";
        exit(1);
    }
    char umaLinhaDoTXT[100];
    int numeroDeCaracteresDescontandoEspaco=0;
    
    txtSecreto.get(umaLinhaDoTXT,100);
    for(int i=0;umaLinhaDoTXT[i]=='.'||umaLinhaDoTXT[i]=='B'||umaLinhaDoTXT[i]==' ';i++){
        if(umaLinhaDoTXT[i]=='.'||umaLinhaDoTXT[i]=='B')
            numeroDeCaracteresDescontandoEspaco++;
    }
    txtSecreto.close();
    return numeroDeCaracteresDescontandoEspaco;
}