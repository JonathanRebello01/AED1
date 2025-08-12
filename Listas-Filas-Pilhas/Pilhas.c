#include<stdio.h>
#include<stdlib.h>
int pilha[5],pos=-1,opc,x,posproc;
main()
{
	do
	{
		system("cls");
		printf("pilha");
		printf("\n-----");
		printf("\n1 - Empilhar Elementos");
		printf("\n2 - Desempilhar Elementos");
		printf("\n3 - Exibir Pilha");
		printf("\n4 - Sair");
		printf("\n\nInforme a sua opcao (1-4): ");
		scanf("%d",&opc);
		switch (opc)
		{
			case 1: empilhar(); break;
			case 2: desempilhar(); break;
			case 3: exibir(); break;
		}
	} while(opc!=4);
}

exibir()
{
	if(pos==-1)
	{
		printf("\n\npilha vazia!\n");
		system("pause");
	}
	else
	{
		printf("\n\nElementos da pilha: ");
		for(x=0;x<=pos;x++)
			printf("%d   ",pilha[x]);
		printf("\n");
		system("pause");
	}
}

empilhar()
{
	if(pos==4)
	{
		printf("\npilha cheia! Nao e' possivel empilhar novos elementos\n");
		system("pause");
		return;
	}

	if(pos==-1)
	{
		pos=pos+1;
		printf("\n\nInforme o novo elemento: ");
		scanf("%d",&pilha[pos]);
	}

	else
	{
		pos=pos+1;
		printf("\n\nInforme o novo elemento: ");
		scanf("%d",&pilha[pos]);
	}
}

desempilhar(){

	if(pos==-1)
	{
		printf("\npilha vazia! Nao ha elementos para serem removidos\n");
		system("pause");
		return;
	}
	else{
	pos=pos-1;
	printf("\nElemento removido com sucesso!\n");
	system("pause");
	}

}

