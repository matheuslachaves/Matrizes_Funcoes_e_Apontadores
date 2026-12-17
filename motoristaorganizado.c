#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	int idadepassageiros[10], i, idadeorganizada[10], j = 0;
	printf("Digite a idade dos 10 passageiros:\n");
	for(i=0; i < 10; i++)
	{
		printf("Passageiro %d: ", i + 1);
		scanf_s("%d", &idadepassageiros[i]);
	}
	printf("\nIdades dos passageiros organizados tal como o motorista pediu:\n\n");
	
	// 1 3 5 7 9 10 8 6 4 2
	
	for(i=0; i < 10; i++)
	{
		if(i % 2 == 0)
		{
			idadeorganizada[j] = idadepassageiros[i];
			printf("%d ", idadeorganizada[j]);
			j++;
		}
	}
	for(i=9; i >= 0; i--)
	{
		if(i % 2 != 0)
		{
			idadeorganizada[j] = idadepassageiros[i];
			printf("%d ", idadeorganizada[j]);
			j++;
		}
	}
	printf("\n\n");

	return 0;
}
