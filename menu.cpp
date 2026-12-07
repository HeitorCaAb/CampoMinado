#include <iostream>
#include <cstdlib>
#include "menu.hpp"
#include "campoAleatorio.hpp"

using namespace std;

void Menu(){
    system("clear");
    cout<<"\nCAMPO MINADO\n\n"
    <<"Digite '0' para ajuda\n"
    <<"Digite '1' para iniciar o jogo\n"
    <<"Digite '2' para encerrar o programa\n";
    selecaoMenu();
}

void opcaoMenuSelecionada(char opcaoM){
    switch (opcaoM){
        case('0'):
            Ajuda();
            break;
        case('1'):
            MenuSelecaoDificuldade();
            break;
        case('2'):
            exit(0);
            break;
    }
}

void selecaoMenu(){
    char opcaoM;
    do{
        cout<<"Escolha uma opção válida:\n";
        cin>>opcaoM;
        cout<<"\n";
        if (opcaoM<'0'||opcaoM>'2'){
            cout<<"OPÇÃO INVÁLIDA!\n\n";
        }
    }
    while('0'>opcaoM||opcaoM>'2');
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
    char retorno1;
    cout<<"\nCOMO FUNCIONA O CAMPO MINADO?\n\n"
    <<" - O objetivo do campo minado é revelar o campo sem que seja revelada uma bomba."
    <<"\n\n - Revele peças ao se movimentar pelo campo, tendo cuidado para não revelar uma bomba!"
    <<"\n\n - Cada peça revelada contém um número ou uma bomba."
    <<"\n\n - O número em uma peça representa o número total de casas adjacentes a ela que contêm uma bomba,"
    <<"\n(sendo essas: diagonais e retas, ou seja uma área 3x3 com a peça em seu centro.)"
    <<"\n\n - Sendo assim, peças com o número zero tem todas as suas casas adjacentes livres de bombas!"
    <<"\n\n - Dessa maneira cabe ao jogador manter notas de todas as possíveis bombas,"
    <<"\ne por processo eliminatório revelar o campo!\n\n"
    <<"Aperte qualquer tecla para voltar ao menu de ajuda\n";
    cin>>retorno1;
    Ajuda();
}

void imprimeComoJogar(){
    system("clear");
    char retorno2; 
    cout<<"\nCOMO JOGAR:\n\n"
    <<"Interagindo com o campo:"
    <<"\n\n - Insira a linha (de cima para baixo) e a coluna (da esquerda para a direita) nessa ordem,"
    <<" revelando uma peça."
    <<"\n\n - Insira coordenadas válidas, ou seja, que estejam dentro do campo e de seu tamanho."
    <<"\n\n - É necessário escolher uma dificuldade de 1 a 10 antes de cada jogo.\n\n"
    <<"Aperte qualquer tecla para voltar ao menu de ajuda\n";
    cin>>retorno2;
    Ajuda();
}