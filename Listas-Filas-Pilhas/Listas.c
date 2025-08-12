#include<stdio.h>
#include<stdlib.h>
int lista[5],pos=-1,opc,op,x,posproc;
main()
{
	do
	{
		system("cls");
		printf("Lista");
		printf("\n-----");
		printf("\n1 - Inserir Elementos");
		printf("\n2 - Remover Elementos");
		printf("\n3 - Listar Elementos");
		printf("\n4 - Sair");
		printf("\n\nInforme a sua opcao (1-4): ");
		scanf("%d",&opc);
		switch (opc)
		{
			case 1: inserir(); break;
			case 2: remover(); break;
			case 3: listar(); break;
		}
	} while(opc!=4);
}

listar()
{
	if(pos==-1)
	{
		printf("\n\nLista vazia!\n");
		system("pause");
	}
	else
	{
		printf("\n\nElementos da lista: ");
		for(x=0;x<=pos;x++)
			printf("%d   ",lista[x]);
		printf("\n");
		system("pause");
	}
}

inserir()
{
	if(pos==4)
	{
		printf("\nLista cheia! Nao e' possivel inserir novos elementos\n");
		system("pause");
		return;
	}
	do
	{
		system("cls");
		printf("Inserir Elementos");
		printf("\n------- ---------");
		printf("\n1 - Inserir Elemento no Inicio");
		printf("\n2 - Inserir Elemento no Meio");
		printf("\n3 - Inserir Elemento no Fim");
		printf("\n4 - Voltar para o Menu Principal");
		printf("\n\nInforme a sua opcao (1-4): ");
		scanf("%d",&op);
		switch (op)
		{
			case 1: inserir_inicio(); break;
			case 2: inserir_meio(); break;
			case 3: inserir_fim(); break;
		}
	} while(op!=4);
	
}

inserir_inicio()
{
	if(pos==-1)
	{
		printf("\n\nInforme o novo elemento: ");
		scanf("%d",&lista[0]);
	}
	else
	{
		for(x=pos+1;x>=1;x--)
			lista[x]=lista[x-1];
		printf("\n\nInforme o novo elemento: ");
		scanf("%d",&lista[0]);
	}
	pos=pos+1;
}

inserir_meio()
{
	if(pos==-1)
	{
		printf("\n\nInforme o novo elemento: ");
		scanf("%d",&lista[0]);
		pos=pos+1;
	}
	else
	{
		printf("\n\nInforme a posicao para o novo elemento: ");
		scanf("%d",&posproc);
		if(posproc>=0 && posproc<=pos)
		{
			for(x=pos+1;x>=posproc;x--)
				lista[x]=lista[x-1];
			printf("\n\nInforme o novo elemento: ");
			scanf("%d",&lista[posproc]);
			pos=pos+1;
		}
		else
		{
			printf("\n\nPosicao invalida!\n");
			system("pause");
		}
	}
}

inserir_fim()
{
	if(pos==-1)
	{
		printf("\n\nInforme o novo elemento: ");
		scanf("%d",&lista[0]);
		pos=pos+1;
	}
	else
	{
		pos=pos+1;
		printf("\n\nInforme o novo elemento: ");
		scanf("%d",&lista[pos]);
	}
}

remover()
{
	if(pos==-1)
	{
		printf("\nLista vazia! Nao ha elementos para serem removidos\n");
		system("pause");
		return;
	}
	do
	{
		system("cls");
		printf("Remover Elementos");
		printf("\n------- ---------");
		printf("\n1 - Remover Elemento do Inicio");
		printf("\n2 - Remover Elemento do Meio");
		printf("\n3 - Remover Elemento do Fim");
		printf("\n4 - Voltar para o Menu Principal");
		printf("\n\nInforme a sua opcao (1-4): ");
		scanf("%d",&op);
		switch (op)
		{
			case 1: remover_inicio(); break;
			case 2: remover_meio(); break;
			case 3: remover_fim(); break;
		}
	} while(op!=4);
}

remover_inicio()
{
	if(pos==0)
		pos=-1;
	else
	{
		for(x=0;x<pos;x++)
			lista[x]=lista[x+1];
		pos=pos-1;
	}
	printf("\nElemento removido com sucesso!\n");
	system("pause");
}

remover_meio()
{
	if(pos==0)
		pos=-1;
	else
	{
		printf("\n\nInforme a posicao do elemento a ser removido: ");
		scanf("%d",&posproc);
		if(posproc>=0 && posproc<=pos)
		{
			for(x=posproc;x<pos;x++)
				lista[x]=lista[x+1];
			pos=pos-1;
			printf("\nElemento removido com sucesso!\n");
			system("pause");
		}
		else
		{
			printf("\nPosicao invalida!\n");
			system("pause");
		}
	}
}

remover_fim()
{
	pos=pos-1;
	printf("\nElemento removido com sucesso!\n");
	system("pause");
}

