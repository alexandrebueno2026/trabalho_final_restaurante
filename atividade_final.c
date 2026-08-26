#include <stdio.h>  // introdução


/*****************************************************************************************************/

/*ESTRUTURA DE DADOS DO SISTEMA - */

struct cozinheiro {
    int cod;
    char nome[50];
}; 

struct cozinheiro cozinheiros[3]; 

struct ingrediente {
    int cod_ing;
    char nome_ing[50];
};

struct ingrediente ingredientes[15];

struct receita {
    int cod_rec, cod_coz;
    float cal;
    char nome_rec[50];
};

struct receita receitas[20];

struct rec_ing {
    int cod_ing, cod_rec;
    float quant;
    char med[15];

};

struct rec_ing rec_ings[60]; // vetor de ingredientes x receitas ( 3 x 20)

/*******************************************************************************************************************************/

/*PROTOTIPOS DA FUNÇÕES*/

void cadastrar_cozinheiros(void); // prototipo

void cadastrar_ingredientes(void); // prototipo

void cadastrar_receitas(void);  // prototipo

void receitas_cozinheiros(void); // prototipo

void cadastrar_receitas_igred_quant(void);

void receitascozinheiras(void); // prototipo que imprime as receitas dos cozinheiros

void total_de_receitas(void);    // prototipo que imprime a quantidade de receita de cada cozinheiro

void contagem_de_calorias(void); // prototipo que imprime as receitas em intervalos de calorias


/**************************************************************************************************************************************/

/*FUNÇÃO PRINCIPAL DO PROGRAMA*/

int main(){

          
    cadastrar_cozinheiros(); // chama a primeira função que cadastra os cozinheiros

    cadastrar_ingredientes(); // chama a segunda função que cadastra os ingredientes

    cadastrar_receitas();   // chama a terceira função que cadastra as receitas

    cadastrar_receitas_igred_quant();   // chama a quarta função que cadastra as quantidades

    receitas_cozinheiros(); // chama a função que imprime as receitas dos cozinheiros

    total_de_receitas(); // chama a função que imprime o total de receitas por cozinheiros

    contagem_de_calorias(); // chama a função que imprime a comparação das calorias

    return 0;
}

/*******************************************************************************************************************************************/

void cadastrar_cozinheiros(void){

    int i;

    for(i=0; i<3; i++){

        printf("Nome do cozinheiro\n");
        scanf("%49s", cozinheiros[i].nome);
        printf("Codigo do cozinheiro:\n");
        scanf("%d", &cozinheiros[i].cod);
        
    }
}

/****************************************************************************************************************************************** */

void cadastrar_ingredientes(void){

    int i;
    int num_ing;

    printf("Digite o numero de ingredientes ( maximo 15 ingredientes):\n");
    scanf("%d", &num_ing);

    if ( num_ing < 1 || num_ing > 15){

        printf("\nNumero invalido de ingredientes.\n");
    }
    
    else{

          
        for(i=0; i < num_ing; i++){

            printf("Qual o nome do ingrediente:\n");
            scanf("%49s", ingredientes[i].nome_ing);
        
            printf("Entre com o codigo:\n");
            scanf("%d", &ingredientes[i].cod_ing);
        }    
    
            
    }
   
}

/*******************************************************************************************************************************************/

void cadastrar_receitas(void) {

    int i;

    for(i=0; i<20; i++){
        printf("Nome da receita:\n");
        scanf("%49s", receitas[i].nome_rec);
        
        printf("Codigo da receita:\n");
        scanf("%d", &receitas[i].cod_rec);
        
        printf("Codigo do cozinheiro:\n");
        scanf("%d", &receitas[i].cod_coz);
        
        printf("Total de calorias a cada 100 g:\n");
        scanf("%f", &receitas[i].cal);
     }
}

/*******************************************************************************************************************************************/
void cadastrar_receitas_igred_quant(void) {

    int i, j, k;
    int qtd_in;
    
    k = 0;

    for(i = 0; i < 20; i++){

        printf("Nome da receita:%s\n", receitas[i].nome_rec);

        printf("Qual a quantidade de ingredientes (maximo 3):\n");
        scanf("%d", &qtd_in);

        if (qtd_in < 1 || qtd_in > 3){

            printf("Quantidade invalida \n");

        }

        else {
            
                  
            for(j = 0; j < qtd_in; j++){

                rec_ings[k].cod_rec = receitas[i].cod_rec;

                printf("Codigo do ingrediente:\n");
                scanf("%d", &rec_ings[k].cod_ing);

                printf("Quantidade:\n");
                scanf("%f", &rec_ings[k].quant);

                printf("Unidade de medida:\n");
                scanf("%14s", rec_ings[k].med);

                k++;
        
       
       
            }
        
        }
       
    }
}
  
/******************************************************************************************************************************************** */

void receitas_cozinheiros(void){

    int i, j;
    
       
    for( i = 0; i < 3; i++){

        printf("As receitas do cozinhero %s:\n", cozinheiros[i].nome);   
        printf("\n");

        for( j = 0; j < 20; j++){

            if(receitas[j].cod_coz == cozinheiros[i].cod){ 

                printf("%s\n", receitas[j].nome_rec);
                printf("\n");
            
            }
        

        }
    }
                        
}

/************************************************************************************************************************************************** */


void total_de_receitas(void){

    int i, j, total;
    

    for( i = 0; i < 3; i++){

        total = 0;

        printf("\nCozinheiro %s\n", cozinheiros[i].nome);

        for( j = 0; j < 20; j ++){

            if(receitas[j].cod_coz == cozinheiros[i].cod){

                total ++;
            }
        }

        printf("Total de receitas: %d\n", total);
        printf("\n\n");

    }
}

/********************************************************************************************************************************************** */


void contagem_de_calorias(void){

    int i;
    float inicio, fim;

    printf("Digite o limite inferior de calorias:\n");
    scanf("%f", &inicio);

    printf("Digite o limite superior de calorias:\n");
    scanf("%f", &fim);

    printf("\nReceitas dentro do intervalo:\n");

    for(i = 0; i < 20; i++){

        if(receitas[i].cal >= inicio && receitas[i].cal <= fim){

            printf("%s - %.2f calorias\n", receitas[i].nome_rec, receitas[i].cal);
        
        
        
        }
    }
}




/**********************************************************************************************************************************************/







