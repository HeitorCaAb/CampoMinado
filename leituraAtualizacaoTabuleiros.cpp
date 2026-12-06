#include <iostream>
#include <fstream>
#include "jogo.hpp"
#include "leituraAtualizacaoTabuleiros.hpp"
#include "checagemLadoTabuleiro.hpp"
#include "checagemLadoTabuleiro.cpp"

using namespace std;

void geracaoTabuleiroVisivel(){
    int TAM=tamanhoTabuleiro();
    ofstream txtVisivel("tabuleiroVisivel.txt");
        if (!txtVisivel.is_open()){
            cout<<"falha na abertura do arquivo!";
            exit(1);
        }
            for(int i=0;i<TAM;i++){
                for(int j=0;j<TAM;j++){
                        txtVisivel.put('.');txtVisivel.put(' ');
                    }
            txtVisivel<<endl;
            }
        txtVisivel.close();
}

void txtSecretoParaMatrizSecreta(char matrizSecreta[][100]){
    int TAM=tamanhoTabuleiro();
    ifstream txtSecreto ("tabuleiroSecreto.txt");
        if (!txtSecreto.is_open()) {
            cout << "Nao foi possivel abrir o arquivo.\n";
            exit(1);
        }
    string linhaDaMatriz;int i = 0;
    while (getline(txtSecreto, linhaDaMatriz) && i < TAM)
    { 
    int col = 0;
        for (int j = 0; j < (2*TAM-1) && col < TAM; j++){
            if (linhaDaMatriz [j] != ' ' ){
                matrizSecreta[i][col] = linhaDaMatriz[j];
                col++;
            }             
        } 
    i++;          
    }
    txtSecreto.close();
}

void txtVisivelParaMatrizVisivel(char matrizVisivel[][100]){
    int TAM=tamanhoTabuleiro();
    ifstream arquivoVisivel ("tabuleiroVisivel.txt");
        if (!arquivoVisivel.is_open()) {
        cout << "Nao foi possivel abrir o arquivo.\n";
        exit(1);
        }
    string linhaDaMatriz;int i = 0;
    while (getline(arquivoVisivel, linhaDaMatriz) && i < TAM)
    { 
    int col = 0;
        for (int j = 0; j < (2*TAM-1) && col < TAM; j++){
            if (linhaDaMatriz [j] != ' ' ){
                matrizVisivel[i][col] = linhaDaMatriz[j];
                col++;
            }             
        } 
    i++;          
    }
    arquivoVisivel.close();
}

int leituraTabuleiros(){
    geracaoTabuleiroVisivel();
    char matrizSecreta[100][100];
    txtSecretoParaMatrizSecreta(matrizSecreta);
    char matrizVisivel[100][100];
    txtVisivelParaMatrizVisivel(matrizVisivel);
    rodada(matrizSecreta, matrizVisivel);
    return 0;
}

int contaBombasVizinhas(char matrizSecreta[][100],int lin, int col){
    int TAM = tamanhoTabuleiro();
    int total = 0;
    for (int i = lin -1;i <= lin+1;i++){
        for (int j = col -1;j <= col+1 ;j++){
        if(i>=0 && i<TAM && j>=0 && j<TAM && !(i==lin && j == col) && matrizSecreta[i][j]=='B'){
            total++;
        }
    } 
    }
    return total;
}

void atualizarTabuleiroVisivel(char matrizSecreta[][100], char matrizVisivel[][100],
int lin, int col){
    int i = lin- 1,j = col-1;
    if(matrizSecreta[i][j]=='B'){
        matrizVisivel[i][j]='B';
        Derrota(matrizVisivel);
    }
    else{
        matrizVisivel[i][j]='0'+ contaBombasVizinhas(matrizSecreta, i, j);
        rodada(matrizSecreta, matrizVisivel);
    }
}