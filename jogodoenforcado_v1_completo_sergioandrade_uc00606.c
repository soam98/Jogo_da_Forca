#include <stdio.h>
void main() {
	char letra;
	int tentativas;
	int conseguiu = 0;
	int i;
	
	char palavraSecreta[8] = "alfredo";
	char palavraAtual[8];
	for(i = 0; i <= 6; i++) {
			palavraAtual[i] = '-';
	}
	while (tentativas < 10) {
		printf("\nPalavra: %s\n", palavraAtual);
		printf("Tentativas: %d\n", tentativas);
		printf("Introduza uma letra: ");
		// printf("\nletras: %d\n", letras); // debugging 1 - bug onde o aumento de "letras" está a seguir uma sequência de adição (1,3,6,10,15,21,29,...) em vez de fazer (1,2,3,4,5,6,7,...).
		// Solução: definir int letras DENTRO do ciclo while, assim repondo e contando os espaços preenchidos a cada ciclo em vez de adicionar aos espaços preenchidos contados anteriores.
		printf("\nconseguiu: %d\n", conseguiu); // debugging 2 - bug onde conseguiu é sempre igual a 1 após 9 tentativas.// Resolvido.
		scanf(" %c", &letra);

		for(i = 0; i <= 6; i++) {
			if(palavraSecreta[i] == letra) {
				palavraAtual[i] = letra;
			}
		}
		int letras = 0;
		for(i = 0; i <= 6; i++) {
			 if(palavraAtual[i] != '-') {
				letras++;
			}
		// printf("\nletras: %d\n", letras); // debugging 1 - bug onde o aumento de "letras" está a seguir uma sequência de adição (1,3,6,10,15,21,29,...) em vez de fazer (1,2,3,4,5,6,7,...). 
		// Solução: definir int letras DENTRO do ciclo while, assim repondo e contando os espaços preenchidos a cada ciclo em vez de adicionar aos espaços preenchidos contados anteriores.
		}
			if(letras == 7) 
				{
					conseguiu = 1;
					break;
				} else {
				tentativas++;
			}
		}
		if(conseguiu == 1) { //Nota: Solução para bug 2 era colocar "==" em vez de "="
			printf("\nconseguiu: %d\n", conseguiu); // debugging 2 - bug onde conseguiu é sempre igual a 1 após 9 tentativas. Resolvido
			printf("Parabens! Descobriu a palavra alfredo!");
		} else {
			printf("\nconseguiu: %d\n", conseguiu); // debugging 2 - bug onde conseguiu é sempre igual a 1 após 9 tentativas. Resolvido
			printf("Perdeu! A palavra era alfredo");
		}
}
