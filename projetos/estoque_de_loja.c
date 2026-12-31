#include <stdio.h>

int main(){
    int codigo_produto[10], quantidade_estoque[10];
    int seletor_menu = 0, i;
    float preco_produto[10], total_preco_estoque = 0.0, maior_preco = 0;
    int busca_produto = 0, cod_atualiza_estoque = 0, soma_estoque = 0;
    int maior_quantidade_estoque, codigo_maior = 0, codigo_maior_valor = 0, codigo_existe;
    int valida_cadastro = 0, maior = 0, conta_cadastro = 0;
    
    
    do{
        //Menu de seleção
        printf("\n/BEM VINDO AO SISTEMA DE ESTOQUE\\\n");
        printf("Selecione uma opção:\n\n");
        printf("[1] Cadastrar produtos.\n");
        printf("[2] Exibir produtos cadastrados.\n");
        printf("[3] Pesquisar um produto.\n");  
        printf("[4] Atualizar a quantidade em estoque.\n");
        printf("[5] Calcular valor total do estoque.\n");
        printf("[6] Identificar o produto com maior quantidade disponível.\n");
        printf("[7] Identificar o produto com maior valor unitário.\n"); 
        printf("[0] Para sair.\n\n");
        printf("Seleção: ");scanf("%d",&seletor_menu);
        printf("\n");
        codigo_existe = 0;
        
        //Objetivo = Zerar valida cadastro
        if(seletor_menu == 1){
            if(conta_cadastro == maior){
                 maior = conta_cadastro;
            }else if(conta_cadastro > maior){
                 valida_cadastro = 0;
            }
        }

            //Corrige bug do conflito entre 0 e valor inválido
            if(seletor_menu > 0 && seletor_menu <= 7){
            
                //Cadastro de produtos
                if(seletor_menu == 1){    
                    conta_cadastro++;    
                    for(i = 0; i < 10; i++){
                        printf("Informe o código do %dº produto a ser cadastrado: ",i + 1);
                        scanf("%d",&codigo_produto[i]);
                        printf("Informe a quantidade em estoque do produto: ");
                        scanf("%d",&quantidade_estoque[i]);
                        printf("Informe o preço unitário do produto: R$ ");
                        scanf(" %f",&preco_produto[i]);
                        printf("\n");    
                        valida_cadastro++;
                    }
                    printf("\nPRODUTOS CADASTRADOS!\n");
                
                    //Exibição de todos os produtos cadastrados
                }
                 
                     
                if(valida_cadastro < 10){
                   printf("ERRO! PRODUTO OU PRODUTOS NÃO CADASTRADOS.\n");
                }else{
                    if(seletor_menu == 2 && valida_cadastro == 10){
                        //Repetição de leitura de informações do produto
                        for(i = 0; i < 10; i++){
                            printf("\n=======================================================\n");
                            printf("    Código do %dº produto = %d\n",i + 1,codigo_produto[i]);
                            printf("    Quantidade em estoque = %d\n",quantidade_estoque[i]);
                            printf("    Preço do produto = R$%.2f\n",preco_produto[i]);
                            printf("=====================================================\n");
                        }
                        
                    //Pesquisas de produtos
                    }else if(seletor_menu == 3 && valida_cadastro == 10){
                        do{
                            printf("\nDigite o código do produto: ");
                            scanf("%d",&busca_produto);
                            
                            //Repetição de busca do produto
                            for(i = 0; i < 10; i++){
                                if(codigo_produto[i] == busca_produto){
                                       printf("\n=======================================================\n");
                                    printf("    Código do %dº produto = %d\n",i + 1,codigo_produto[i]);
                                    printf("    Quantidade em estoque = %d\n",quantidade_estoque[i]);
                                    printf("    Preço do produto = R$%.2f\n",preco_produto[i]);
                                    printf("=====================================================\n");
                                    codigo_existe = 1;
                                }
                            }
                            
                            if(codigo_existe == 0){
                                printf("\nCódigo incorreto ou inexistente. Tente novamente.\n");
                            }
                        }while(codigo_existe != 1);
                        
                    //Atualizar a quantidade em estoque 
                    }else if(seletor_menu == 4 && valida_cadastro == 10){
                        do{
                            printf("Digite o código do produto a ser atualizado: ");
                            scanf("%d",&cod_atualiza_estoque);
                            
                            //Busca produto para ser atualizado
                                for(i = 0; i < 10; i++){
                                    if(codigo_produto[i] == cod_atualiza_estoque){
                                        printf("Quantidade em estoque = %d\n",quantidade_estoque[i]);
                                        printf("Quantidade a ser atualizada ao estoque: ");
                                        scanf("%d",&soma_estoque);
                                        quantidade_estoque[i] += soma_estoque;
                                        codigo_existe = 1;
                                        //Mostra novo valor atualizado
                                        printf("VALOR TOTAL ATUALIZADO NO ESTOQUE = %d\n\n",quantidade_estoque[i]);
                                    }
                                }
                              if(codigo_existe == 0){
                                printf("\nCódigo incorreto ou inexistente. Tente novamente!\n");
                              }
                         }while(codigo_existe != 1);   
                         
                    //Calcula valor total do estoque
                    }else if(seletor_menu == 5 && valida_cadastro == 10){
                    
                        //Calcula preços
                        for(i = 0; i < 10; i++){
                            total_preco_estoque += preco_produto[i] * quantidade_estoque[i];
                        }
                        printf("VALOR TOTAL DE TODO O ESTOQUE = R$%.2f\n\n",total_preco_estoque);
                        total_preco_estoque = 0;
                    
                    //Identifica o produto com maior quantidade disponível
                    }else if(seletor_menu == 6 && valida_cadastro == 10){
                        //Inicializador de variável
                        maior_quantidade_estoque = quantidade_estoque[0];
                        codigo_maior = codigo_produto[0];
                        
                        //Identificador de maior
                        for(i = 1; i < 10; i++){
                            //Identificador de quantidade
                            if(quantidade_estoque[i] > maior_quantidade_estoque){
                                maior_quantidade_estoque = quantidade_estoque[i];
                                codigo_maior = codigo_produto[i];
                            }
                        }
                        
                        printf("PRODUTO COM MAIOR QUANTIDADE DO ESTOQUE. |ID =  %d|\n",codigo_maior);
                        printf("VALOR DO ESTOQUE DO MAIOR = %d\n",maior_quantidade_estoque);
                    
                    //Identifica produto com maior valor unitário
                    }else if(seletor_menu == 7 && valida_cadastro == 10){
                        //Inicializador de variável
                        maior_preco = preco_produto[0];
                        codigo_maior_valor = codigo_produto[0];
                        
                        //Identificador de maior
                        for(i = 1; i < 10; i++){
                            
                            //Identificador de maior preço
                            if(preco_produto[i] > maior_preco){
                                maior_preco = preco_produto[i];
                                codigo_maior_valor = codigo_produto[i];
                            }
                        }
                        printf("PRODUTO COM MAIOR VALOR ID = %d\n",codigo_maior_valor);
                        printf("VALOR DO PRODUTO = R$ %.2f\n",maior_preco);
                }
             }
          }else if(seletor_menu != 0){
            printf("\nVALOR INVÁLIDO, TENTE NOVAMENTE!\n");
          }  
        }while(seletor_menu != 0);
    return 0;
}
