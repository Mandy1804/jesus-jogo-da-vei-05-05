#include <stdio.h>

char tb[3][3] = {
    {' ',' ',' '},
    {' ',' ',' '},
    {' ',' ',' '}    
};

char jogador = ' ';
int jogadas = 0;
void iniciar();
void jogar();
void terminar();
void mostrar();

int main(){

    mostrar();
    jogador = 'x';
    jogar();

    return 0;
}

void trocar_jogador(){
    if (jogador == 'x') jogador = 'o';
     else jogador = 'x';
    
}

int diagonal_s(char letra){
	return (tb[0][2] == letra && tb[1][1] == letra && tb[2][0] == letra);
}
int diagonal_p(char letra){
	return (tb[0][0] == letra && tb[1][1] == letra && tb[2][2] == letra);
}
int linha(int l, char letra){
	return (tb [l][0] ==  letra && tb [l][1] == letra && tb [l][2] == letra);
}
int coluna(int c, char letra){
	return (tb [0][c] ==  letra && tb [1][c] == letra && tb [2][c]== letra);
}
void verificar_ganhador(int l, int c, char letra){
	if(l == c ){
		if (diagonal_p(letra)) return 1;
	}
		if((l == 0 && c == 2)|| (l == 1 && c == 1) || (1 == 2 && c == 0)) {
				if (diagonal_s(letra)) return 1;
		}
	if (linha (l,letra)) return 1;
	return coluna (c,letra);

}
void jogar(){
    int l, c;
    printf("Digite a linha: ");
    scanf("%d", &l);
    printf("\nDigite a coluna: ");
    scanf("%d", &c);
    // Antes de marcar, validar o local !
    tb[l-1][c-1] = jogador;
    trocar_jogador();
    jogadas++;
    mostrar();
}

void mostrar(){
    for (int l = 0; l < 3; l++) {
        printf("|");
        for (int c = 0; c < 3; c++) {
            printf("%c|", tb[l][c]);
        }
        printf("\n");
    }  
    printf("\n\n");
}