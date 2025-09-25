#include <stdio.h>
// Estrutura da carta
struct Carta {
   char nome[30];
   int forca;
   int velocidade;
   int inteligencia;
};
// ----------------- DESAFIO 1 -----------------
void desafio1(struct Carta c1, struct Carta c2) {
   printf("\n=== DESAFIO 1: Comparação por um atributo fixo (Força) ===\n");
   if (c1.forca > c2.forca) {
       printf("%s venceu!\n", c1.nome);
   } else if (c1.forca < c2.forca) {
       printf("%s venceu!\n", c2.nome);
   } else {
       printf("Empate!\n");
   }
}
// ----------------- DESAFIO 2 -----------------
void desafio2(struct Carta c1, struct Carta c2) {
   int escolha;
   printf("\n=== DESAFIO 2: Escolha do atributo pelo jogador ===\n");
   printf("Escolha o atributo para comparar:\n");
   printf("1 - Força\n2 - Velocidade\n3 - Inteligência\n");
   scanf("%d", &escolha);
   switch (escolha) {
       case 1:
           if (c1.forca > c2.forca)
               printf("%s venceu!\n", c1.nome);
           else if (c1.forca < c2.forca)
               printf("%s venceu!\n", c2.nome);
           else
               printf("Empate!\n");
           break;
       case 2:
           if (c1.velocidade > c2.velocidade)
               printf("%s venceu!\n", c1.nome);
           else if (c1.velocidade < c2.velocidade)
               printf("%s venceu!\n", c2.nome);
           else
               printf("Empate!\n");
           break;
       case 3:
           if (c1.inteligencia > c2.inteligencia)
               printf("%s venceu!\n", c1.nome);
           else if (c1.inteligencia < c2.inteligencia)
               printf("%s venceu!\n", c2.nome);
           else
               printf("Empate!\n");
           break;
       default:
           printf("Opção inválida!\n");
   }
}
// ----------------- DESAFIO 3 -----------------
void desafio3(struct Carta c1, struct Carta c2) {
   int escolha1, escolha2;
   int valor1_c1 = 0, valor1_c2 = 0;
   int valor2_c1 = 0, valor2_c2 = 0;
   printf("\n=== DESAFIO 3: Comparação por dois atributos ===\n");
   printf("Escolha o primeiro atributo:\n1-Força\n2-Velocidade\n3-Inteligência\n");
   scanf("%d", &escolha1);
   printf("Escolha o segundo atributo:\n1-Força\n2-Velocidade\n3-Inteligência\n");
   scanf("%d", &escolha2);
   // Primeiro atributo
   valor1_c1 = (escolha1 == 1) ? c1.forca :
               (escolha1 == 2) ? c1.velocidade : c1.inteligencia;
   valor1_c2 = (escolha1 == 1) ? c2.forca :
               (escolha1 == 2) ? c2.velocidade : c2.inteligencia;
   // Segundo atributo
   valor2_c1 = (escolha2 == 1) ? c1.forca :
               (escolha2 == 2) ? c1.velocidade : c1.inteligencia;
   valor2_c2 = (escolha2 == 1) ? c2.forca :
               (escolha2 == 2) ? c2.velocidade : c2.inteligencia;
   int total1 = valor1_c1 + valor2_c1;
   int total2 = valor1_c2 + valor2_c2;
   printf("\nResultado da soma: %s (%d) x %s (%d)\n",
          c1.nome, total1, c2.nome, total2);
   (total1 > total2) ? printf("%s venceu!\n", c1.nome) :
   (total1 < total2) ? printf("%s venceu!\n", c2.nome) :
                       printf("Empate!\n");
}
// ----------------- PROGRAMA PRINCIPAL -----------------
int main() {
   struct Carta carta1 = {"Dragão", 90, 70, 60};
   struct Carta carta2 = {"Fênix", 85, 80, 75};
   int opcao;
   do {
       printf("\n=========== SUPER TRUNFO ===========\n");
       printf("1 - Desafio 1 (if/if-else)\n");
       printf("2 - Desafio 2 (switch + múltiplos atributos)\n");
       printf("3 - Desafio 3 (operador ternário + 2 atributos)\n");
       printf("0 - Sair\n");
       printf("Escolha uma opção: ");
       scanf("%d", &opcao);
       switch (opcao) {
           case 1: desafio1(carta1, carta2); break;
           case 2: desafio2(carta1, carta2); break;
           case 3: desafio3(carta1, carta2); break;
           case 0: printf("Saindo do jogo...\n"); break;
           default: printf("Opção inválida!\n");
       }
   } while (opcao != 0);
   return 0;
}