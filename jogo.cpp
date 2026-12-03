#include <iostream>
#include "leituraAtualizacaoTabuleiros.hpp"
#include "jogo.hpp"
#include "menu.hpp"
#include "leituraAtualizacaoTabuleiros.cpp"
#include "checagemLadoTabuleiro.hpp"

using namespace std;

void jogoInicio () {
    leituraTabuleiros();
}

//Implementação da lógica das rodadas do jogo
/*Esta função deve imprimir o tabuleiro, guardando as ações do jogador, chamando as funções 
de checagem de resultado e de atualização dos tabuleiros*/  
void rodada(char tabuleiroSecreto[][100], char tabuleiroVisivel[][100]) {
    //define tamanho do tabuleiro e coloca o valor em TAM
    int TAM=checaComprimentoTabuleiro();
    int lin;
    int col;
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < (2*TAM-1); j++) {
            cout << tabuleiroVisivel[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl << endl;
    
    //checagem de vitória do jogador
    if (verificaVitoria(tabuleiroVisivel)) {
        cout << "Parabéns! Você venceu!" << endl;
        cout << "Digite 1 para jogar novamente" << endl;
        cout << "Digite qualquer outra tecla para voltar ao menu principal" << endl;
        char opcaoVitoria;
        cin >> opcaoVitoria;

        switch (opcaoVitoria) {
            case '1':
                jogoInicio();
                break;

            default:
                Menu();
                break;
        }
    }

    //Solicitação de entrada do jogador para revelar uma posição do tabuleiro
    do {
        cout << "Digite a linha e a coluna que deseja revelar (1-"<<TAM<<"): ";
        cin >> lin >> col;
    } while (lin < 1 || lin > TAM || col < 1 || col > TAM || 
    tabuleiroVisivel[lin-1][col-1] != '.' && tabuleiroVisivel[lin-1][col-1] != 'B');

    atualizarTabuleiroVisivel(tabuleiroSecreto, tabuleiroVisivel, lin, col);
}
//Função que verifica se o jogador venceu, ou seja, se todas as casas sem bomba foram reveladas
bool verificaVitoria(char tabuleiroVisivel[][100]) {
    //define tamanho do tabuleiro e coloca o valor em TAM
    int TAM=checaComprimentoTabuleiro();
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            if (tabuleiroVisivel[i][j] == '.') {
                return false;
            }
        }
    }
    return true;
}

//Função que é chamada quando uma bomba é revelada e o jogador perde a partida
void Derrota (char tabuleiroVisivel[][100]) {
   //define tamanho do tabuleiro e coloca o valor em TAM
    int TAM=checaComprimentoTabuleiro();
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            cout << tabuleiroVisivel[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl << endl;   
    
    cout << "Você acertou uma bomba!" << endl;
    cout << "VOCÊ PERDEU!" << endl << endl;
    cout << "Digite 1 para jogar novamente" << endl;
    cout << "Digite qualquer outra tecla para voltar ao menu principal" << endl;
    char Opcaoderrota;
    cin >> Opcaoderrota;

    switch (Opcaoderrota) {
        case '1':
            jogoInicio();
            break;

        default:
            Menu();
            break;
    } 
}

