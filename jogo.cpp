#include <iostream>
#include "leituraAtualizacaoTabuleiros.hpp"
#include "jogo.hpp"
#include "menu.hpp"
#include "checagemTamanhoTabuleiro.hpp"
#include "campoAleatorio.hpp"
#include <iomanip>

using namespace std;

void jogoInicio () {
    leituraTabuleiros();
}

void rodada(char matrizSecreta[][100], char matrizVisivel[][100]) {
    int TAM=tamanhoTabuleiro();
    cout << "  ";
    for (int k = 1; k <= TAM; k++) {
        cout << k << " ";
    }
    cout << endl;
    for (int i = 0; i < TAM; i++) {
        cout << i + 1 << " ";
        for (int j = 0; j < TAM; j++) {
            cout << matrizVisivel[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl << endl;
    if (verificaVitoria(matrizSecreta, matrizVisivel)) 
    selecaoVitoria();
    else
    opcaoRevelar(matrizSecreta,matrizVisivel);
}

void selecaoVitoria(){
    cout << "Parabéns! Você venceu!" << endl;
    cout << "Digite 1 para jogar novamente" << endl;
    cout << "Digite qualquer outra tecla para voltar ao menu principal" << endl;
    char opcaoV;
    cin >> opcaoV;
    opcaoVitoriaSelecionada(opcaoV);
}

void opcaoVitoriaSelecionada(char opcaoV){
        switch (opcaoV) {
            case '1':
                MenuSelecaoDificuldade();
                break;
            default:
                Menu();
                break;
        }
}

void opcaoRevelar(char matrizSecreta[][100], char matrizVisivel[][100]){
    int TAM=tamanhoTabuleiro();
    int lin, col;
    bool invalido;
    do {
        cout << "Digite a linha e a coluna que deseja revelar (1-"<<TAM<<"): " << endl;
        if(!(cin >> lin >> col)){
            cin.clear();
            cin.ignore(1000, '\n');
            lin = 0; col = 0;
        }
        invalido = lin < 1 || lin > TAM || col < 1 || col > TAM || 
        matrizVisivel[lin-1][col-1]!='.';

        cout << endl;

        if (invalido)
        {
            cout << "COMBINAÇÃO INVÁLIDA!" << endl << endl;
        }

    } while (invalido);
           
    atualizarTabuleiroVisivel(matrizSecreta, matrizVisivel, lin, col);
}

bool verificaVitoria(char matrizSecreta[][100], char matrizVisivel[][100]) {
    int TAM=tamanhoTabuleiro();
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            if (matrizSecreta[i][j] != 'B' && matrizVisivel[i][j] == '.') {
                return false;
            }
        }
    }
    return true;
}

void Derrota (char matrizVisivel[][100]) {
    int TAM=tamanhoTabuleiro();
    cout << "  ";
    for (int k = 1; k <= TAM; k++) {
        cout << k << " ";
    }
    cout << endl;
    for (int i = 0; i < TAM; i++) {
        cout << i + 1 << " ";
        for (int j = 0; j < TAM; j++) {
            cout << matrizVisivel[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl << endl;
    selecaoDerrota();
}

void selecaoDerrota(){
    cout << "Você acertou uma bomba!" << endl;
    cout << "VOCÊ PERDEU!" << endl << endl;
    cout << "Digite 1 para jogar novamente" << endl;
    cout << "Digite qualquer outra tecla para voltar ao menu principal" << endl;
    char opcaoD;
    cin >> opcaoD;
    opcaoDerrotaSelecionada(opcaoD);
}

void opcaoDerrotaSelecionada(char opcaoD){
    switch (opcaoD) {
        case '1':
            MenuSelecaoDificuldade();
            break;

        default:
            Menu();
            break;
    } 
}

