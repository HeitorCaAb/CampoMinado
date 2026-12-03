#include <iostream>
#include <fstream>
#include "jogo.hpp"
#include "leituraAtualizacaoTabuleiros.hpp"
#include "checagemLadoTabuleiro.hpp"
#include "checagemLadoTabuleiro.cpp"

using namespace std;

void geracaoTabuleiroVisivel(){
    //define tamanho do tabuleiro e coloca o valor em TAM
    int TAM=checaComprimentoTabuleiro();
    //imprime o tabuleiro baseado no tamanho
    ofstream file("tabuleiroVisivel.txt");
        if (!file.is_open()){
            cout<<"falha na abertura do arquivo!";
            exit(1);
        }
            for(int i=0;i<TAM;i++){
                for(int j=0;j<TAM;j++){
                        file.put('.');file.put(' ');
                    }
            file<<endl;
            }
    file.close();
}

void parteSecreto(char tabuleiroSecreto[][100]){
    //define tamanho do tabuleiro e coloca o valor em TAM
    int TAM=checaComprimentoTabuleiro();
    //Leitura do arquivo do tabuleiro secreto
    ifstream arquivoSecreto ("tabuleiroSecreto.txt");
    //Confere se o arquivo que será lido conseguiu ser aberto
    if (!arquivoSecreto.is_open()) {
        cout << "Nao foi possivel abrir o arquivo.\n";
        exit(1);
    }
    string linhaSecreta;
    int i = 0;
    /*Faz a leitura de cada uma das linhas do arquivo e vai passando seus
     caracteres para a construção da matriz secreta*/
    while (getline(arquivoSecreto, linhaSecreta) && i < TAM)
    { 
          int col = 0;

          for (int j = 0; j < (2*TAM-1) && col < TAM; j++)
          {
            if (linhaSecreta [j] != ' ' ){
                tabuleiroSecreto[i][col] = linhaSecreta[j];
                col++;
            }             
          } 
          i++;          
    }
    arquivoSecreto.close();
}

void parteVisivel(char tabuleiroVisivel[][100]){
    //define tamanho do tabuleiro e coloca o valor em TAM
    int TAM=checaComprimentoTabuleiro();
    //Leitura arquivo do tabuleiro visivel
    ifstream arquivoVisivel ("tabuleiroVisivel.txt");
    //Confere se o arquivo que será lido conseguiu ser aberto
    if (!arquivoVisivel.is_open()) {
        cout << "Nao foi possivel abrir o arquivo.\n";
        exit(1);
    }
    string linhaVisivel;
    int i = 0;
    /*Faz a leitura de cada uma das linhas do arquivo e vai passando seus
     caracteres para a construção da matriz secreta*/
    while (getline(arquivoVisivel, linhaVisivel) && i < TAM)
    { 
          int col = 0;

          for (int j = 0; j < (2*TAM-1) && col < TAM; j++)
          {
            if (linhaVisivel [j] != ' ' ){
                tabuleiroVisivel[i][col] = linhaVisivel[j];
                col++;
            }             
          } 
          i++;          
    }

    arquivoVisivel.close();
}

int leituraTabuleiros(){
    //renderiza o tabuleiro visivel no TXT a partir do secreto
    geracaoTabuleiroVisivel();
    /*Declara as variáveis para as matrizes dos tabuleiros*/
    char tabuleiroSecreto[100][100];
    char tabuleiroVisivel[100][100];
    //chama as funcoes responsaveis por cada tabuleiro
    parteSecreto(tabuleiroSecreto);
    parteVisivel(tabuleiroVisivel);
    //envia os tabuleiros para a função rodada, que irá realizar o jogo
    rodada(tabuleiroSecreto, tabuleiroVisivel);
    return 0;
}

void atualizarTabuleiroVisivel(char tabuleiroSecreto[][100], char tabuleiroVisivel[][100],
int lin, int col) {
    
}