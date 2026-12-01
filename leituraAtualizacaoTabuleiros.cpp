#include <iostream>
#include <fstream>
#include <string>
#include "jogo.hpp"
#include "leituraAtualizacaoTabuleiros.hpp"

using namespace std;

int leituraTabuleiros(){
    
    /*Declara as variáveis para as matrizes dos tabuleiros e para o contador i
    que ajudará na contagem das linhas*/
    char tabuleiroSecreto[5][5];
    char tabuleiroVisivel[5][5];
    int i = 0;
    
    //Leitura do arquivo do tabuleiro secreto
    ifstream arquivoSecreto ("tabuleiroSecreto.txt");
  
    //Confere se o arquivo que será lido conseguiu ser aberto
    if (!arquivoSecreto.is_open()) {
        cout << "Nao foi possivel abrir o arquivo.\n";
        return 1;
    }

    string linhaSecreta;

    /*Faz a leitura de cada uma das linhas do arquivo e vai passando seus
     caracteres para a construção da matriz secreta*/
    while (getline(arquivoSecreto, linhaSecreta) && i < 5)
    { 
          int col = 0;

          for (int j = 0; j < linhaSecreta.size() && col < 5; j++)
          {
            if (linhaSecreta [j] != ' ' ){
                tabuleiroSecreto[i][col] = linhaSecreta[j];
                col++;
            }             
          } 
          i++;          
    }

    arquivoSecreto.close();


    //Leitura arquivo do tabuleiro visivel
    ifstream arquivoVisivel ("tabuleiroVisivel.txt");
  
    //Confere se o arquivo que será lido conseguiu ser aberto
    if (!arquivoVisivel.is_open()) {
        cout << "Nao foi possivel abrir o arquivo.\n";
        return 1;
    }

    string linhaVisivel;
    i = 0;

    /*Faz a leitura de cada uma das linhas do arquivo e vai passando seus
     caracteres para a construção da matriz secreta*/
    while (getline(arquivoVisivel, linhaVisivel) && i < 5)
    { 
          int col = 0;

          for (int j = 0; j < linhaVisivel.size() && col < 5; j++)
          {
            if (linhaVisivel [j] != ' ' ){
                tabuleiroVisivel[i][col] = linhaVisivel[j];
                col++;
            }             
          } 
          i++;          
    }

    arquivoVisivel.close();

    //envia os tabuleiros para a função rodada, que irá realizar o jogo
    rodada(tabuleiroSecreto, tabuleiroVisivel);


    return 0;
      
}

void atualizarTabuleiroVisivel(char tabuleiroSecreto[5][5], char tabuleiroVisivel[5][5],
int lin, int col) {
    
}