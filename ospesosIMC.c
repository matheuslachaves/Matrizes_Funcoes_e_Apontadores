#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	int resposta1230, respostacase2, contafeita=0, i;
	float imc[10] = { 0,0,0,0,0,0,0,0,0,0 }, altura[10], peso[10], médiaimc;
	do
	{
		printf("Queres o quê?\n1 - Digitar a altura e peso de 10 pessoas\n2 - Calcular IMC de um dos utilizadores\n3 - Calcular a média dos IMC's\n0 - Sair desta palhaçada\n");
		scanf_s("%d", &resposta1230);
		switch (resposta1230)
		{
		case 1:
			for (i = 0; i < 10; i++)
			{
				printf("Diz o peso (kg) da pessoa %d: ", i + 1);
				scanf_s("%f", &peso[i]);
				printf("Diz a altura (m) da pessoa %d: ", i + 1);
				scanf_s("%f", &altura[i]);
			}
			for (i = 0; i < 10; i++) {
					imc[i] += peso[i] / (altura[i] * altura[i]);
			}
			contafeita++;
			break;
		case 2:
			if (contafeita != 0) {
				printf("Diz o número da pessoa que queres calcular o IMC: ");
				scanf_s("%d", &respostacase2);
				if (respostacase2 < 1 || respostacase2 > 10)
				{
					printf("FIZESTE CACA!\n");
					break;
				}
				printf("O IMC da pessoa %d é: %.1f\n", respostacase2, imc[respostacase2 - 1]);
			}
			else
				printf("NÃO POSSO FAZER CONTAS SEM TER OS VALORES!!!\n");
			break;
		case 3:
			if (imc[5] != 0) {
				médiaimc = 0;
				for (i = 0; i < 10; i++)
				{
					médiaimc += imc[i];
				}
				médiaimc /= 10;
				printf("A média dos IMC's é: %.1f\n", médiaimc);
			}
			else
				printf("NÃO POSSO FAZER CONTAS SEM TER OS VALORES!!!\n");
			break;
		case 0:
			break;
		}
	} while (resposta1230 != 0);
	printf("Tchau!\n");
	return 0;
}
	