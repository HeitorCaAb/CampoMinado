#include "campoAleatorio.hpp"
#include "jogo.hpp"
#include <cstdlib>
#include <iostream>
#include <fstream>
#include <ctime>

using namespace std;

void ApagaConteudoTXT(){
    ofstream txtSecreto("tabuleiroSecreto.txt");
    if (!txtSecreto.is_open()){
        cout<<"falha na abertura do arquivo!";
        exit(1);
    }
    txtSecreto<<"";
    txtSecreto.close();
}

void GeraCampo(int tamanho,int chanceSeguro){
    ofstream txtSecreto("tabuleiroSecreto.txt");
    if (!txtSecreto.is_open()){
        cout<<"falha na abertura do arquivo!";
        exit(1);
    }
    srand(time(nullptr));
    for(int i=0;i<tamanho;i++){
        for(int j=0;j<tamanho;j++){
            if(rand()%101>chanceSeguro){
                txtSecreto.put('B');txtSecreto.put(' ');
            }
            else{
                txtSecreto.put('.');txtSecreto.put(' ');
            }
        }
    txtSecreto<<endl;
    }
    txtSecreto.close();
    jogoInicio();
}

int ProcessoTamanho(int dificuldade){
    int tamanhoProcessado=0;
    tamanhoProcessado=(dificuldade*2)+3;
    return tamanhoProcessado;
}

int ProcessoChanceSeguro(int dificuldade){
    //porcentagem de casas seguras
    int chanceProcessada=0;
    chanceProcessada=(80-dificuldade);
    return chanceProcessada;
}

void ProcessamentoDificuldade(int dificuldade){
    int numProcessadoTamanho=0;
    int numProcessadoChanceSeguro=0;
    numProcessadoTamanho=ProcessoTamanho(dificuldade);
    numProcessadoChanceSeguro=ProcessoChanceSeguro(dificuldade);
    GeraCampo(numProcessadoTamanho,numProcessadoChanceSeguro);
}

void SelecaoDificuldade(){
    int opcaoDif;
    do{
        cout<<"Escolha uma dificuldade válida:\n";
        cin>>opcaoDif;
        cout<<"\n";
        if (opcaoDif<1||opcaoDif>10)
        {
            cout << "DIFICULDADE INVÁLIDA!" << endl << endl;
        }
    }
    while(opcaoDif<1||opcaoDif>10);
    ApagaConteudoTXT();
    ProcessamentoDificuldade(opcaoDif);
}

void MenuSelecaoDificuldade(){
    system("clear");
    cout<<"NOTA: O CAMPO EM 'tabuleiroSecreto.txt' SERÁ APAGADO\n"
    <<"Insira a dificuldade desejada: (de 1 a 10)\n";
    SelecaoDificuldade();
}