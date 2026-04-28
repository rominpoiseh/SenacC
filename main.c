#include <unistd.h>

void sc_putchar(char c)
{
    write(1, &c, 1);
}

//function lines

/*int main (void)
{
    char nome[] = "Hello, World";
    int i =0;

    while (nome[i]){
        sc_putchar(nome[i]);
        i++;
    }
    sc_putchar('\n');
    return 0;
}*/ //Aqui fica tudo minúsculo

//usando os dados da tabela ASC

int main (void)
{
    char nome[] = "Hello, World";
    int i =0;

    while (nome[i]){
        if (nome[i] >= 97 && nome[i] <= 122)
        nome[i] = nome[i] - 32;
        sc_putchar(nome[i]);
        i++;
    }
    sc_putchar('\n');
    return 0;
}