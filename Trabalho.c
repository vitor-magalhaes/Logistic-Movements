//arrays dinamicos

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Produto (FEITO)
typedef struct produto{
	char codigoNumerico[10];
	char designacao[30];
	char fornecedor[30];
	double preco;
	int quantidadeMinima;
	int stock;
	struct produto *proximo;
} Produto;

//Movimento (FEITO)
typedef struct movimento {
	char codigoNumerico[10];
	char tipoMovimento; //e ou s
	int quantidadeMovimentada;
	char data[11];
	struct movimento *proximo;
}Movimento;
	
//Criar Produto (FEITO)	
void criarProduto(Produto **primeiro) {
	char codigo[10], designacao[30], fornecedor[30];
	double preco;
	int quantia, stock,i;
	Produto *atual,*novo;
	
	fflush(stdin);
	printf("Escreva o codigo do produto\n");
	gets(codigo);
	printf("Escreva a designacao do produto\n");
	gets(designacao);
	printf("Escreva o fornecedor do produto\n");
	gets(fornecedor);
	printf("Escreva o preco do produto\n");
	scanf("%lf", &preco);
	printf("Escreva a quantidade minima do produto\n");
	scanf("%d", &quantia);
	printf("Escreva o stock do produto\n");
	scanf("%d", &stock);
			
	novo = (Produto *) malloc(sizeof(Produto)); /* Aloca memoria para o novo no */
    strcpy(novo->codigoNumerico,codigo);
    strcpy(novo->designacao,designacao);
    strcpy(novo->fornecedor,fornecedor);
    novo->preco=preco;
    novo->quantidadeMinima=quantia;
    novo->stock=stock;
    novo->proximo = NULL;
        
	if(*primeiro==NULL){
		*primeiro = novo;
	}else{
		atual = *primeiro;
        while(atual->proximo != NULL){
            atual = atual->proximo;			/* Ao final do while, noatual aponta para o ultimo no */
		}  								  
        atual->proximo = novo;
	}
	printf("\n");
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
    system("cls");
}
		
//Editar Produto (FEITO)
void editarProduto(Produto **primeiro){
	int i, opcao, novaQuantidadeMinima, novoStock;
	char codigo[10],novoCodigo[10], novaDesignacao[30], novoFornecedor[30];
	double novoPreco;
	Produto *auxiliar, *lista;
	
	lista=*primeiro;
	
	fflush(stdin);
	printf("Escreva o codigo numerico do produto que quer editar: \n");
	gets(codigo);
	system("cls");
	
    while(lista != NULL){
    	if(strcmp(codigo,(lista)->codigoNumerico)==0){
    		auxiliar=lista; 
		}
		lista = lista->proximo; 
    }
    
	printf("1. Codigo Numerico\n");
	printf("2. Designacao\n");
	printf("3. Fornecedor\n");
	printf("4. Preco\n");
	printf("5. Quantidade Minima\n");
	printf("6. Stock\n");
	printf("----------------------\n");
    fflush(stdin);
	printf("Numero que quer mudar: ");
	scanf("%d", &opcao);
		switch(opcao) {
	    	case 1:
            	printf("\nEscreva o novo codigo numerico: ");
            	scanf("%s", &novoCodigo);
            	strcpy(auxiliar->codigoNumerico, novoCodigo);
            	break;
	        case 2:
            	printf("\nEscreva a nova designacao: ");
            	scanf("%s", &novaDesignacao);
            	strcpy(auxiliar->designacao, novaDesignacao);
            	break; 
			case 3:
            	printf("\nEscreva o novo fornecedor: ");
            	scanf("%s", &novoFornecedor);
            	strcpy(auxiliar->fornecedor, novoFornecedor);
            	break;
	       	case 4:
            	printf("\nEscreva o novo preco: ");
            	scanf("%lf", &novoPreco);
            	auxiliar->preco=novoPreco;
				break;
			case 5:
				printf("\nEscreva a nova quantidade minima: ");
            	scanf("%d", &novaQuantidadeMinima);
            	auxiliar->quantidadeMinima=novaQuantidadeMinima;
				break;
			case 6:
				printf("\nEscreva o novo stock: ");
            	scanf("%d", &novoStock);
            	auxiliar->stock=novoStock;
				break;
	        default:
            	printf("Opcao invalida\n");
				printf("Pressionar Enter para voltar ao menu");
            	getch();
            	system("cls");
	    }
	printf("\n");
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
    system("cls");    
}

//Consultar Produto (FEITO)
void consultarProduto(Produto *atual){
	char codigo[10];
	Produto *auxiliar;
	
	auxiliar=atual;
	
	fflush(stdin);
	printf("Escreva o codigo numerico do produto que quer consultar: \n");
	gets(codigo);
	system("cls");
	
    while(auxiliar != NULL){
    	if(strcmp(codigo,(auxiliar)->codigoNumerico)==0){
    		printf("1. Codigo Numerico: %s \n", auxiliar->codigoNumerico);
			printf("2. Designacao: %s \n", auxiliar->designacao);
			printf("3. Fornecedor: %s \n", auxiliar->fornecedor);
			printf("4. Preco: %lf \n", auxiliar->preco);
			printf("5. Quantidade Minima: %d \n", auxiliar->quantidadeMinima);
			printf("6. Stock: %d \n", auxiliar->stock);
			printf("----------------------\n");
    		auxiliar = auxiliar->proximo; 
		}else{
			auxiliar = auxiliar->proximo; 
		}
    }
	printf("\n");
	printf("Para voltar ao menu principal pressione Enter");
	getch();
	system("cls");
}

//Remover Produto (se nao tiver movimentos elimina)
void removerProduto (Produto **atual, Movimento **primeiro){
 	char codigo[10];
	int encontrou;
	Produto *anterior, *auxiliar;
	Movimento *aux
	
	anterior=*atual;
	auxiliar=*atual;
	aux=*prim
	
	fflush(stdin);
	
	printf("Escreva o codigo numerico do produto que quer remover: \n");
	gets(codigo);
	system("cls");
		
    while(encontrou == 0 && auxiliar != NULL ){
    	if(strcmp(codigo,auxiliar->codigoNumerico)==0){
    		encontrou=1; 
		}else{
			anterior=auxiliar;
			auxiliar=auxiliar->proximo;
		}
    }
    
    
    
    if (anterior == auxiliar && auxiliar == *atual){
		*atual = auxiliar->proximo;
	}else{
		anterior->proximo=auxiliar->proximo;
	}
	
	free(auxiliar);
	auxiliar = NULL;		
    
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
	system("cls");
}

//Listar Produtos (FEITO)
void listarProdutos (Produto *atual){
    int i;
    Produto *auxiliar;
    
    auxiliar=atual;
    
    while(auxiliar != NULL){
        printf ("CodNumerico: %s \n", auxiliar->codigoNumerico);
        printf ("Designacao: %s \n", auxiliar->designacao);
        printf ("Fornecedor: %s \n", auxiliar->fornecedor);
        printf ("Preco: %lf \n", auxiliar->preco);
        printf ("Quantia Minima: %d \n", auxiliar->quantidadeMinima);
        printf ("Stock: %d \n", auxiliar->stock);
        printf ("----------------------------------------------- \n");
        auxiliar = auxiliar->proximo;     /* Faz noatual apontar para o proximo no */
    }
    
    free(auxiliar);
	auxiliar = NULL;
    
    printf("\n");
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
    system("cls");
}

//Atualizar stock (FEITO MAS TESTAR)
void atualizarStock (Produto **primeiro, char tipo, int quantia, char codigo[]){
	int encontrou=0;
	Produto *produto;
	
	produto=*primeiro;
	
	while(strcmp(produto->codigoNumerico,codigo) != 0){
		produto->proximo;
	}
	if(tipo == 'e'){
    	produto->stock+=quantia;
	}else{
		produto->stock-=quantia;
	}
}

//criar Movimento (FEITO NÃO GUARDA O TIPO DE MOVIMENTO)
void criarMovimento(Movimento **prim, Produto **primeiro){
	char codigo[10], tipo,data[10];
	int quantia;
	Movimento *atual,*novo;
	
	fflush(stdin);
	printf("Escreva o codigo do produto\n");
	gets(codigo);
	fflush(stdin);
	printf("Escreva o tipo de movimento (e/s):\n");
	scanf("%c", &tipo);
	printf("Escreva a quantidade movimentada\n");
	scanf("%d", &quantia);
	fflush(stdin);
	printf("Escreva a data no formato (aaaa/mm/dd)\n");
	gets(data);
	
	novo = (Movimento *) malloc(sizeof(Movimento)); /* Aloca memoria para o novo no */
    strcpy(novo->codigoNumerico,codigo);
	novo->tipoMovimento=tipo;
	novo->quantidadeMovimentada=quantia;
	strcpy(novo->data,data);
   	novo->proximo = NULL;
			
	if(*prim==NULL){
		*prim = novo;
	}else{
		atual = *prim;
		
        while(atual->proximo != NULL){
            atual = atual->proximo;					   /* Ao final do while, noatual aponta para o ultimo no */
		}  								  
        atual->proximo = novo;
	}
	atualizarStock(primeiro,tipo,quantia,codigo);
	
	printf("\n");
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
    system("cls");
}

//Display por Fornecedor (FEITO)
void displayPorFornecedor(Produto *atual) { 
 	char fornecedor[30];
	int encontrou=0;
	Produto *auxiliar;
	
	fflush(stdin);
	
	printf("Escreva o Fornecedor que quer ver os produtos: \n");
	gets(fornecedor);
	system("cls");

	auxiliar=atual;
	
    while(auxiliar != NULL){
    	if(strcmp(fornecedor,auxiliar->fornecedor)==0){
    		printf ("CodNumerico: %s \n", auxiliar->codigoNumerico);
        	printf ("Designacao: %s \n", auxiliar->designacao);
        	printf ("Fornecedor: %s \n", auxiliar->fornecedor);
        	printf ("Preco: %lf \n", auxiliar->preco);
        	printf ("Quantia Minima: %d \n", auxiliar->quantidadeMinima);
        	printf ("Stock: %d \n", auxiliar->stock);
        	printf ("----------------------------------------------- \n");
        	auxiliar=auxiliar->proximo;
		}else{
			auxiliar=auxiliar->proximo;
		}
    }
	
	free(auxiliar);
	auxiliar = NULL;		
    
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
	system("cls");
}

//Display por Quantidade Stock que a Quantidade Minima (FEITO)
void displayStockInferiorQuantidadeMinima(Produto *atual) { 
	Produto *auxiliar;

	auxiliar=atual;
	
    while(auxiliar != NULL){
    	if(auxiliar->stock < auxiliar->quantidadeMinima){
    		printf ("CodNumerico: %s \n", auxiliar->codigoNumerico);
        	printf ("Designacao: %s \n", auxiliar->designacao);
        	printf ("Fornecedor: %s \n", auxiliar->fornecedor);
        	printf ("Preco: %lf \n", auxiliar->preco);
        	printf ("Quantia Minima: %d \n", auxiliar->quantidadeMinima);
        	printf ("Stock: %d \n", auxiliar->stock);
        	printf ("----------------------------------------------- \n");
		}
		auxiliar=auxiliar->proximo;
    }		
    
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
	system("cls");
}

void displayTodosMovimentos(Movimento *atual) { 
	Movimento *auxiliar;
	auxiliar=atual;
	
    while(auxiliar != NULL){
    		printf("Codigo do produto: %s \n", auxiliar->codigoNumerico);
    		printf("Data do movimento: %s \n", auxiliar->data);
    		printf("Quantidade Movimentada: %d \n", auxiliar->quantidadeMovimentada);
    		printf("Tipo de Movimento: %c \n", auxiliar->tipoMovimento);
    		printf("----------------------------------------------------\n");
        	auxiliar=auxiliar->proximo;
    }
	printf("\n");
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
    system("cls");
}
//Display pela data do Movimento (FEITO)
void displayMovimentoProdutoData(Movimento *atual) { 
	Movimento *auxiliar;
	char dataI[10],dataF[10];
	
	fflush(stdin);
	printf("Qual a data inicial: \n");
	gets(dataI);
	
	printf("Qual a data final: \n");
	gets(dataF);
	printf("----------------------------------------------------\n");
	auxiliar=atual;
	
    while(auxiliar != NULL){
    	if(strcmp(auxiliar->data,dataI)>0 && strcmp(auxiliar->data,dataF)){
    		printf("Codigo do produto: %s \n", auxiliar->codigoNumerico);
    		printf("Data do movimento: %s \n", auxiliar->data);
    		printf("Quantidade Movimentada: %d \n", auxiliar->quantidadeMovimentada);
    		printf("Tipo de Movimento: %c \n", auxiliar->tipoMovimento);
    		printf("----------------------------------------------------\n");
        	auxiliar=auxiliar->proximo;
		}else{
			auxiliar=auxiliar->proximo;
		}
    }
	
	fflush(stdin);
	printf("\n");
	printf("Para voltar ao menu principal pressione Enter\n");
	getch();
    system("cls");
}

void carregarDadosProd(Produto **lista){
  FILE *fich;
  Produto *atual;
  if ((fich=fopen("dadosProd.dat","rb"))!=NULL){
     int n; 
     while (!feof(fich)){
        Produto *novoNodo = (Produto*) malloc(sizeof(Produto));
		n=fread(novoNodo,sizeof(Produto),1,fich); 
		novoNodo->proximo=NULL;
        if (n==1){
	        if(*lista==NULL){
				*lista = novoNodo;
			}else{
				atual = *lista;
		        while(atual->proximo != NULL){
		            atual = atual->proximo;					   /* Ao final do while, noatual aponta para o ultimo no */
				}  								  
		        atual->proximo = novoNodo;
			}
        }
     }
  }
  fclose(fich);		
}

void guardarDadosProd(Produto *lista){
  FILE *fich;
  fich=fopen("dadosProd.dat","wb");  
  Produto *aux=lista;
  while(aux!=NULL){
    fwrite(aux,sizeof(Produto),1,fich);  	
    aux=aux->proximo;
  }	 
  fclose(fich);
  printf("\n\nDados guardados no ficheiro(Produtos)\n");	
}

void carregarDadosMov(Movimento **lista){
  FILE *fich;
  Movimento *atual;
  if ((fich=fopen("dadosMov.dat","rb"))!=NULL){
     int n; 
     while (!feof(fich)){
        Movimento *novoNodo = (Movimento*) malloc(sizeof(Movimento));
		n=fread(novoNodo,sizeof(Movimento),1,fich); 
		novoNodo->proximo=NULL;
        if (n==1){
	        if(*lista==NULL){
				*lista = novoNodo;
			}else{
				atual = *lista;
		        while(atual->proximo != NULL){
		            atual = atual->proximo;					   /* Ao final do while, noatual aponta para o ultimo no */
				}  								  
		        atual->proximo = novoNodo;
			}
        }
     }
  }
  fclose(fich);		
}

void guardarDadosMov(Movimento *lista){
  FILE *fich;
  fich=fopen("dadosMov.dat","wb");  
  Movimento *aux=lista;
  while(aux!=NULL){
    fwrite(aux,sizeof(Movimento),1,fich);  	
    aux=aux->proximo;
  }	 
  fclose(fich);
  printf("Dados guardados no ficheiro(Movimentos)\n");	
}


int main() {
	char codigo[10];
	Produto *primeiro=NULL;
	Movimento *prim=NULL;
	int opcao;
	
	carregarDadosProd(&primeiro);
	carregarDadosMov(&prim);
	
	printf("<Bem-Vindo>\n");
	printf("\n");
	
    do {
		printf("<Gestao de stock>\n");
		printf("==========================\n");
		printf("\n");
		printf("1. Registar um produto\n");
		printf("2. Editar um produto\n");
		printf("3. Consultar produtos\n");
		printf("4. Remover produtos\n");
		printf("5. Listar produtos\n");
		printf("6. Registar um movimento\n");
		printf("7. Listar os movimentos de produtos\n");
		printf("8. Listar os movimentos de produtos por data\n");
		printf("9. Listar produtos por fornecedor\n");
		printf("10. Listar produtos com quantidade em stock menor que a minima\n");
		printf("0. Sair\n");
		printf("\n");
		printf("Opcao: ");
		  
	    scanf("%d", &opcao);
			switch(opcao) {
				case 0:
					guardarDadosProd(primeiro);
					guardarDadosMov(prim);
					break;
	    		case 1:
	            	system("cls");
	            	criarProduto(&primeiro);
	            	break;
	            case 2:
	            	system("cls");
	            	editarProduto(&primeiro);
	            	break;
				case 3:
	            	system("cls");
	            	consultarProduto(primeiro);
	            	break;
	            case 4:
	            	system("cls");
	            	removerProduto(&primeiro,&prim);
					break;
				case 5:
					system("cls");
					listarProdutos(primeiro);
					break;
				case 6:
					system("cls");
					criarMovimento(&prim,&primeiro);
					break;
				case 7:
					system("cls");
					displayTodosMovimentos(prim);
					break;
				case 8:
					system("cls");
					displayMovimentoProdutoData(prim);
					break;
				case 9:
					system("cls");
					displayPorFornecedor(primeiro);
					break;
				case 10:
					system("cls");
					displayStockInferiorQuantidadeMinima(primeiro);
					break;
	            default:
	            	printf("Opcao invalida\n");
					printf("Pressionar Enter para voltar ao menu inicial ");
	            	getch();
	        }
    } while (opcao != 0);
	getchar();
	return 0;
}	
