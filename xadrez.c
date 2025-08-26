 #include <stdio.h>

int main(){

 // move a torre 5 casas para a direita
 printf("Movimento da torre\n");
 for (int t = 0; t < 5; t++)
 {
    printf("Direita\n"); // Direção da peça
 }
 
   // Movimento da Rainha: 8 casas para a esquerda 
    int casasRainha = 8;
    int r = 0;
    printf("\nMovimento da Rainha:\n");
    do {
        printf("Esquerda\n");
        r++;
    } while (r < casasRainha);

  
 // Movimento do Bispo: 5 casas na diagonal (cima e direita) 
    int casasBispo = 5;
    int i = 0;
    printf("\nMovimento do Bispo:\n");
    while (i <casasBispo) {
        printf("Cima Direita\n");
        i++;
    }

 // Movimento cavalo em L
  int cavalol = 1;
  printf("\nMovimento do Cavalo:\n");
  while (cavalol --)
  {
  for (int c = 0; c < 2; c++)
  {
   printf("Baixo\n"); // movimento do cavalo para baixo
  }
   printf("Esquerda\n"); // movimento lateral do cavalo
  }
      













 return 0;


}  






































