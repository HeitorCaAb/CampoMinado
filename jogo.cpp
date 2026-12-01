#include <iostream>
#include "leituraAtualizacaoTabuleiros.hpp"
#include "jogo.hpp"
#include "menu.hpp"

using namespace std;

void jogoInicio () {
    leituraTabuleiros();
}

//Implementação da lógica das rodadas do jogo
/*Esta função deve imprimir o tabuleiro, guardando as ações do jogador, chamando as funções 
de checagem de resultado e de atualização dos tabuleiros*/  
void rodada(char tabuleiroSecreto[5][5], char tabuleiroVisivel[5][5]) {
    
    int lin;
    int col;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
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
        cout << "Digite a linha e a coluna que deseja revelar (1-5): ";
        cin >> lin >> col;
    } while (lin < 1 || lin > 5 || col < 1 || col > 5 || 
    tabuleiroVisivel[lin-1][col-1] != '.' && tabuleiroVisivel[lin-1][col-1] != 'B');

    atualizarTabuleiroVisivel(tabuleiroSecreto, tabuleiroVisivel, lin, col);
}
//Função que verifica se o jogador venceu, ou seja, se todas as casas sem bomba foram reveladas
bool verificaVitoria(char tabuleiroVisivel[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (tabuleiroVisivel[i][j] == '.') {
                return false;
            }
        }
    }
    return true;
}

//Função que é chamada quando uma bomba é revelada e o jogador perde a partida
void Derrota (char tabuleiroVisivel[5][5]) {
   
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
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

