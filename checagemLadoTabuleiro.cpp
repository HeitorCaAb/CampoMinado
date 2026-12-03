#include "checagemLadoTabuleiro.hpp"
#include <fstream>

using namespace std;

int checaComprimentoTabuleiro(){
    fstream file("tabuleiroSecreto.txt");
        if(!file.is_open())
            exit(1);
    char umaLinha[100];
    int tamanhoRealLado=0;
    file.get(umaLinha,100);
    for(int i=0;umaLinha[i]=='.'||umaLinha[i]=='B'||umaLinha[i]==' ';i++){
        if(umaLinha[i]=='.'||umaLinha[i]=='B')
            tamanhoRealLado++;
    }
    file.close();
    return tamanhoRealLado;
}