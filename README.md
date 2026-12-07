- NOME E MATRÍCULA:
  <br>
    1 - Heitor Costa Abreu - 202676019
  <br>
    2 - Breno Badaró de Abreu Chrisostomo - 202676003
  <br>
    3 - Victor Hugo de Avila Fonseca - 202676015
  <hr>
- PROPOSTA:
  <br>
    Campo Minado
  <hr>
- INSTRUÇÕES:
  <br>
    1) Requisitos Mínimos:
    <br>
    -> Compilador C++ compatível com o padrão C++17
    <br>
    -> Sistemas Operacionais compatíveis: macOS, Linux ou *Windows (Terminal emulado)
    <br>
    <br>
    2) Compilação:
    <br>
    -> No terminal, navegue até onde a pasta do projeto está localizada e digite: 
    <br>
    g++ main.cpp menu.cpp jogo.cpp campoAleatorio.cpp checagemTamanhoTabuleiro.cpp leituraAtualizacaoTabuleiros.cpp -o jogo
    <br>
    -> Como todos os arquivos.cpp estão localizados em um mesmo diretório, uma forma mais simples de compilar é escrevendo o seguinte no terminal:
    <br>
    g++ *.cpp -o jogo
    <br>
    <br>
    3) Execução:
    <br>
    Após compilar, é necessário digitar o seguinte no terminal para executar o jogo:
    <br>
    ./jogo ou ./jogo.exe (opção no caso do Git Bash)
    <hr>
- DESCRIÇÃO:
  <br>
  -> Menu interativo com opções para ir para a tela de ajuda, iniciar o jogo ou encerrar o programa.
  <br>
  -> Seletor de dificuldade (1 a 10) antes do início de todos os jogos, o que gera tabuleiros/campos aleatórios com tamanhos e números de bombas diversos.
  <br>
  -> Atualização do tabuleiro em tempo real após inserção das coordenadas (linha e coluna) da posição que será revelada.
  <br>
  -> Após o final do jogo (seja com vitória ou derrota), o resultado será mostrado e será possível jogar novamente ou voltar ao menu principal.
  <br>
  -> Leitura de tabuleiros e suas dimensões por meio de arquivos.txt externos
  <hr>
- LIMITAÇÕES OU DECISÕES RELEVANTES:
  <br>
  -> Atualmente suporta apenas campos quadrados.
  <br>
  -> Por conta da utilização de comandos unix-like no código, o jogo não roda corretamente em terminais Windows com shells do tipo Prompt de Comando (CMD) e PowerShell. No Windows, ele apenas roda em ambientes de terminais que simulam o Linux, sendo os mais utilizados a ferramenta Git Bash ou o ambiente WSL (Windows Subsystem for Linux).
  <br>
  -> Foi-se utilizado arquivos.hpp (header) e arquivos.cpp (implementação) para a organização e separação do programa em módulos/partes principais (menu, lógica do jogo, leitura e escrita de arquivos, gerador aleatório, etc.)
  <hr>
- CASOS DE TESTE
  <br>
  <br>
  1) Casos usuais:
  <br>
  <br>
  - Caso de Vitória
  <br>
  -> Dificuldade selecionada: 1
  <br>
  <br>
  -> Entradas inseridas:
  <br>
  1 -> 1,1
  <br>
  2 -> 1,2
  <br>
  3 -> 1,3
  <br>
  4 -> 1,4
  <br>
  5 -> 1,5
  <br>
  6 -> 2,1
  <br>
  7 -> 2,2
  <br>
  8 -> 2,3
  <br>
  9 -> 3,1
  <br>
  10 -> 3,2 
  <br>
  11 -> 3,3
  <br>
  12 -> 3,5
  <br>
  13 -> 4,1
  <br>
  14 -> 4,2
  <br>
  15 -> 5,1
  <br>
  16 -> 5,2
  <br>
  17 -> 5,3
  <br>
  18 -> 4,3
  <br>
  19 -> 4,4
  <br>
  20 -> 2,4
  <br>
  <br>
  -> Resultado obtido: 
  <br>
  Parabéns! Você venceu! 
  <br>
  <br>
  Digite 1 para jogar novamente
  <br>
  Digite qualquer outra tecla para voltar ao menu principal
  <br>
  <br>
  - Caso de Derrota
  <br>
  -> Dificuldade selecionada: 1
  <br>
  <br>
  -> Entradas inseridas:
  <br>
  1 -> 1,1
  <br>
  2 -> 2,1
  <br>
  3 -> 2,2
  <br>
  4 -> 3,1 (localização de uma bomba)
  <br>
  <br>
  -> Resultado obtido: 
  <br>
  Você acertou uma bomba!
  <br>
  VOCÊ PERDEU!
  <br>
  <br>
  Digite 1 para jogar novamente
  <br>
  Digite qualquer outra tecla para voltar ao menu principal
  <br>
  <br>
  2) Entrada inválida ou situação excepcional:
  <br>
  <br>
  - Posição fora do tabuleiro
  <br>
  -> Dificuldade selecionada: 2 (tabuleiro 7x7)
  <br>
  <br>
  -> Entradas inseridas: 
  <br>
  1 -> 2,3
  <br>
  2 -> 8,7 (posição fora do tabuleiro)
  <br>
  <br>
  -> Resultado obtido:
  <br>
  POSIÇÃO FORA DOS LIMITES!
  <br>
  <br>
  Digite a linha e a coluna que deseja revelar (1-7): (pede para digitar novamente)
  <br>
  <br>
  3) Caso de fronteira:
  <br>
  <br>
  - Revelação de uma posição já utilizada
  <br>
  -> Dificuldade selecionada: 3 (tabuleiro 9x9)
  <br>
  <br>
  -> Entradas inseridas:
  <br>
  1 -> 1,2
  <br>
  2 -> 2,3
  <br>
  3 -> 1,2 (repetição de 1)
  <br>
  <br>
  -> Resultado obtido:
  <br>
  POSIÇÃO JÁ REVELADA!
  <br>
  <br>
  Digite a linha e a coluna que deseja revelar (1-9): (pede para digitar novamente)
  <hr>