#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <conio.h>

#define lin 5
#define col 11
void render_map(char mapa[lin][col])
{
    system("cls");
    printf("Use as setas para mover. [ESC] para sair\n\n");
    for (int i = 0; i < lin; i++)
    {
        printf("%s\n", mapa[i]);
    }
}
// venceu = moverJogador(mapa, &linha, &coluna, -1, 0);
bool moverJogador(char mapa[lin][col], int *linha, int *coluna, int dLinha, int dColuna)
{
    int novaLinha = *linha + dLinha;
    int novaColuna = *coluna + dColuna;

    if (mapa[novaLinha][novaColuna] == '#')
    {
        return false;
    }

    bool venceu = (mapa[novaLinha][novaColuna] == 'F');

    mapa[*linha][*coluna] = '.';
    mapa[novaLinha][novaColuna] = 'C';

    *linha = novaLinha;
    *coluna = novaColuna;

    return venceu;
}

int main(void)
{
    char mapa[lin][col] = {
        "##########",
        "#C . . . #",
        "# ## ##  #",
        "# . . . F#",
        "##########"};

    int linha = 1;
    int coluna = 1;
    int tecla;
    bool venceu = false;

    render_map(mapa);

    while (!venceu && (tecla = _getch()) != 27)
    {
        if (tecla == 0 || tecla == 224)
        {
            tecla = _getch();

            switch (tecla)
            {
            case 72:
                venceu = moverJogador(mapa, &linha, &coluna, -1, 0);
                break;
            case 80:
                venceu = moverJogador(mapa, &linha, &coluna, 1, 0);
                break;
            case 75:
                venceu = moverJogador(mapa, &linha, &coluna, 0, -1);
                break;
            case 77:
                venceu = moverJogador(mapa, &linha, &coluna, 0, 1);
                break;

            default:
                break;
            }
            render_map(mapa);
        }
    }
    if (venceu)
    {
        printf("pabens ganho\n");
    }
    return 0;
}
