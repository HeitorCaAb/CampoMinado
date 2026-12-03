#include <iostream>
#include <cstdlib>
#include "jogo.hpp"
#include "menu.hpp"
#include "campoAleatorio.hpp"
#include "campoAleatorio.cpp"
#include "jogo.hpp"
#include "jogo.cpp"

using namespace std;

void Menu(){
    system("clear");
    cout<<"\nCAMPO MINADO\n\n"
    <<"Digite '0' para ajuda\n"
    <<"Digite '1' para o jogo em tabuleiro.txt\n"
    <<"Digite '2' para selecionar a dificuldade e gerar um novo jogo\n"
    <<"Digite '3' para encerrar o programa\n";
    selecaoMenu();
}

void opcaoMenuSelecionada(char opcaoM){
    switch (opcaoM){
        case('0'):
            Ajuda();
            break;
        case('1'):
            jogoInicio();
            break;
        case('2'):
            MenuSelecaoDificuldade();
            break;
        default:
            exit(0);
    }
}

void selecaoMenu(){
    char opcaoM;
    do{
        cout<<"Escolha uma opção válida:\n";
        cin>>opcaoM;
        cout<<"\n";
    }
    while('0'>opcaoM||opcaoM>'3');
    opcaoMenuSelecionada(opcaoM);
}

void Ajuda(){
    system("clear");
    cout<<"\nSelecione a ajuda requesitada:\n\n"
    <<"0- Como Funciona o Campo Minado?\n"
    <<"1- Como Jogar?\n"
    <<"Digite qualquer outra coisa para sair da ajuda!\n";
    selecaoAjuda();
}

void opcaoAjudaSelecionada(char opcaoA){
    switch (opcaoA) {
        case('0'):
            imprimeComoFunciona();
            break;
        case('1'):
            imprimeComoJogar();
            break;
        default:
            Menu();
    }
}

void selecaoAjuda(){
    char opcaoA;
    cin>>opcaoA;
    opcaoAjudaSelecionada(opcaoA);
}

void imprimeComoFunciona(){
    system("clear");
    cout<<"\nESSA TELA VAI PERSISTIR POR 50s\n"
    <<"\nCOMO FUNCIONA O CAMPO MINADO?\n\n"
    <<"O objetivo do campo minado é revelar o campo sem que seja revelada uma bomba."
    <<"\nPara isso o jogo lhe dá 3 movimentos:"
    <<"\nRevelar uma peça,"
    <<"\nColocar uma bandeira em uma casa vazia,"
    <<"\nOu retirar uma bandeira."
    <<"\nCada peça revelada contem um número, está vazia ou contem uma bomba"
    <<"\nO número em uma peça representa o número total de casas adjacentes a ela que contem uma bomba,"
    <<"\n(sendo essas: diagonais e retas, ou seja uma área 3x3 com a peça em seu centro.)"
    <<"\nSendo assim, peças vazias tem todas as suas peças adjacentes livres de bombas!"
    <<"\nDessa maneira cabe ao jogador manter notas de todas as possiveis bombas,"
    <<"\ne por processo eliminatório revelar o campo!\n";
    system("sleep 50");
    Ajuda();
}

void imprimeComoJogar(){
    system("clear");
    cout<<"\nESSA TELA VAI PERSISTIR POR 50s\n"
    <<"\nCOMO JOGAR:\n\n"
    <<"Interagindo com o campo:"
    <<"\ninsira a coluna (da esquerda para a direita) e a linha (de cima para baixo) nessa ordem"
    <<"Revelando uma peça:"
    <<"\ninsira a letra minúscula 'r' antes de digitar a coordenada que deseja interagir com"
    <<" seguindo a regra de interação."
    <<"\nColocando uma bandeira:"
    <<"\ninsira a letra minúscula 'b' antes de digitar a coordenada que deseja interagir com"
    <<" seguindo a regra de interação."
    <<"\nRemovendo uma bandeira:"
    <<"\ninsira a letra minúscula 'x' antes de digitar a coordenada que deseja interagir com"
    <<" seguindo a regra de interação.";
    system("sleep 50");
    Ajuda();
    //as letras podem ser trocadas livremente
}