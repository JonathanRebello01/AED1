#include<stdio.h>
#include<stdlib.h>
int fila[5],pos=-1,opc,x;
main()
{
	do
	{
		system("cls");
		printf("fila");
		printf("\n-----");
		printf("\n1 - Enfileirar Elementos");
		printf("\n2 - Remover Elementos da fila");
		printf("\n3 - Exibir Elementos");
		printf("\n4 - Sair");
		printf("\n\nInforme a sua opcao (1-4): ");
		scanf("%d",&opc);
		switch (opc)
		{
			case 1: enfileirar(); break;
			case 2: remover(); break;
			case 3: listar(); break;
		}
	} while(opc!=4);
}

listar()
{
	if(pos==-1)
	{
		printf("\n\nfila vazia!\n");
		system("pause");
	}

	else
	{
		printf("\n\nElementos da fila: ");
		for(x=0;x<=pos;x++)
			printf("%d   ",fila[x]);
		printf("\n");
		system("pause");
	}
}

enfileirar()
{
	if(pos==4)
	{
		printf("\nfila cheia! Nao e' possivel inserir novos elementos\n");
		system("pause");
		return;
	}

	else
	{
		pos=pos+1;
		printf("\n\nInforme o novo elemento: ");
		scanf("%d",&fila[pos]);
	}
}

remover()
{
	if(pos==-1)
	{
		printf("\nfila vazia! Nao ha elementos para serem removidos\n");
		system("pause");
		return;
	}

	if(pos==0){
		pos=-1;
		printf("\nElemento removido com sucesso!\n");
		system("pause");
		return;
	}

	else
	{
		for(x=0;x<pos;x++)
			fila[x]=fila[x+1];
		pos=pos-1;
	}
	printf("\nElemento removido com sucesso!\n");
	system("pause");
}