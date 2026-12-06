int leituraTabuleiros();
void txtSecretoParaMatrizSecreta(char matrizSecreta[][100]);
void txtVisivelParaMatrizVisivel(char matrizVisivel[][100]);
void geracaoTabuleiroVisivel();
void atualizarTabuleiroVisivel(char matrizSecreta[][100], char matrizVisivel[][100], 
    int lin, int col);
int contaBombasVizinhas(char matrizSecreta[][100],int lin, int col);