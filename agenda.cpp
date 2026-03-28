#include <stdio.h> 
#include <conio.h> 
#include <stdlib.h> 
#include <locale.h> 
#include <math.h> 
#include <string.h> 
#include <ctype.h> 
int descriptado(char *palavra, int tam){
  char *criptado;
  for(char i=0; i<tam; i++){
	criptado=palavra+i;
	if(*criptado=='*'){ 
	 *criptado='a';
	}
	else if(*criptado=='4'){ 
	    *criptado='b';
	}
	else if(*criptado=='g'){ 
	    *criptado='c';
	}
	else if(*criptado=='v'){ 
	    *criptado='d';
	}
	else if(*criptado=='&'){ 
	    *criptado='e';
	}
	else if(*criptado=='0'){ 
	    *criptado='f';
	}
	else if(*criptado=='/'){ 
	    *criptado='g';
	}
	else if(*criptado=='+'){ 
	    *criptado='h';
	}
	else if(*criptado=='t'){ 
	    *criptado='i';
	}
	else if(*criptado=='.'){ 
	    *criptado='j';
	}
	else if(*criptado=='%'){ 
	   *criptado='k';
	}
	else if(*criptado=='9'){ 
	    *criptado='l';
	}
	else if(*criptado=='u'){ 
	    *criptado='m';
	}
	else if(*criptado=='i'){ 
	    *criptado='n';
	}
	else if(*criptado=='@'){ 
	    *criptado='o';
	}
	else if(*criptado=='x'){ 
	    *criptado='p';
	}
	else if(*criptado=='='){ 
	    *criptado='q';
	}
	else if(*criptado=='d'){ 
	    *criptado='r';
	}
	else if(*criptado==','){ 
	    *criptado='s';
	}
	else if(*criptado=='k'){ 
	    *criptado='t';
	}
	else if(*criptado=='$'){ 
	    *criptado='u';
	}
	else if(*criptado=='-'){ 
	    *criptado='v';
	}
	else if(*criptado=='h'){ 
		*criptado='x';
	}
	else if(*criptado=='2'){ 
	    *criptado='y';
	}
	else if(*criptado==' '){ 
	    *criptado='z';
	}
	  else if(*criptado=='7'){ 
	    *criptado=' ';
	}
	else if(*criptado=='e'){ 
	    *criptado='+';
	}
	else if(*criptado==';'){ 
	    *criptado='-';
	  }
	else if(*criptado=='r'){ 
	    *criptado='*';
	  }
	else if(*criptado=='b'){ 
	    *criptado='/';
	  }
	else if(*criptado==':'){ 
	    *criptado='=';
	  }
	else if(*criptado=='1'){ 
	    *criptado='%';
	}
   	else if(*criptado=='c'){ 
	    *criptado='&';
  	}
 	else if(*criptado=='#'){ 
	    *criptado=',';
  	}
   	else if(*criptado=='o'){ 
	    *criptado='.';
  	}
  	else if(*criptado=='5'){ 
	    *criptado=';';
  	}
     else if(*criptado=='f'){ 
	    *criptado='?';
  	}
     else if(*criptado=='6'){ 
	    *criptado='!';
	}
   	else if(*criptado=='j'){ 
	    *criptado=':';
	}
	else if(*criptado=='s'){ 
	    *criptado='$';
  	}
   	else if(*criptado=='p'){ 
	    *criptado='@';
  	}
  	else if(*criptado=='z'){ 
	    *criptado='#';
  	}
   	else if(*criptado=='a'){ 
	    *criptado='0';
  	}
	else if(*criptado=='?'){ 
	    *criptado='1';
  	}
   	else if(*criptado=='n'){ 
	    *criptado='2';
 	}
  	else if(*criptado=='8'){ 
	    *criptado='3';
  	}
   	else if(*criptado=='l'){ 
	    *criptado='4';
  	}
  	else if(*criptado=='!'){ 
	    *criptado='5';
  	}
   	else if(*criptado=='y'){ 
	    *criptado='6';
  	}
  	else if(*criptado=='q'){ 
	    *criptado='7';
  	}
   	else if(*criptado=='3'){ 
	    *criptado='8';
  	}
	else if(*criptado=='n'){ 
	    *criptado='9';
  	}
	
  }
  
}
int criptado(char *palavra, int tam){
  char *criptado;
  for(char i=0; i<tam; i++){
	criptado=palavra+i;
	if(*criptado=='a'){ 
	 *criptado='*';
	}
	else if(*criptado=='b'){ 
	    *criptado='4';
	}
	else if(*criptado=='c'){ 
	    *criptado='g';
	}
	else if(*criptado=='d'){ 
	    *criptado='v';
	}
	else if(*criptado=='e'){ 
	    *criptado='&';
	}
	else if(*criptado=='f'){ 
	    *criptado='0';
	}
	else if(*criptado=='g'){ 
	    *criptado='/';
	}
	else if(*criptado=='h'){ 
	    *criptado='+';
	}
	else if(*criptado=='i'){ 
	    *criptado='t';
	}
	else if(*criptado=='j'){ 
	    *criptado='.';
	}
	else if(*criptado=='k'){ 
	   *criptado='%';
	}
	else if(*criptado=='l'){ 
	    *criptado='9';
	}
	else if(*criptado=='m'){ 
	    *criptado='u';
	}
	else if(*criptado=='n'){ 
	    *criptado='i';
	}
	else if(*criptado=='o'){ 
	    *criptado='@';
	}
	else if(*criptado=='p'){ 
	    *criptado='x';
	}
	else if(*criptado=='q'){ 
	    *criptado='=';
	}
	else if(*criptado=='r'){ 
	    *criptado='d';
	}
	else if(*criptado=='s'){ 
	    *criptado=',';
	}
	else if(*criptado=='t'){ 
	    *criptado='k';
	}
	else if(*criptado=='u'){ 
	    *criptado='$';
	}
	else if(*criptado=='v'){ 
	    *criptado='-';
	}
	else if(*criptado=='x'){ 
		*criptado='h';
	}
	else if(*criptado=='y'){ 
	    *criptado='2';
	}
	else if(*criptado=='z'){ 
	    *criptado=' ';
	}
	  else if(*criptado==' '){ 
	    *criptado='7';
	}
	else if(*criptado=='+'){ 
	    *criptado='e';
	}
	else if(*criptado=='-'){ 
	    *criptado=';';
	  }
	else if(*criptado=='*'){ 
	    *criptado='r';
	  }
	else if(*criptado=='/'){ 
	    *criptado='b';
	  }
	else if(*criptado=='='){ 
	    *criptado=':';
	  }
	else if(*criptado=='%'){ 
	    *criptado='1';
	}
   	else if(*criptado=='&'){ 
	    *criptado='c';
  	}
 	else if(*criptado==','){ 
	    *criptado='#';
  	}
   	else if(*criptado=='.'){ 
	    *criptado='o';
  	}
  	else if(*criptado==';'){ 
	    *criptado='5';
  	}
     else if(*criptado=='?'){ 
	    *criptado='f';
  	}
     else if(*criptado=='!'){ 
	    *criptado='6';
	}
   	else if(*criptado==':'){ 
	    *criptado='j';
	}
	else if(*criptado=='$'){ 
	    *criptado='s';
  	}
   	else if(*criptado=='@'){ 
	    *criptado='p';
  	}
  	else if(*criptado=='#'){ 
	    *criptado='z';
  	}
   	else if(*criptado=='0'){ 
	    *criptado='a';
  	}
	else if(*criptado=='1'){ 
	    *criptado='?';
  	}
   	else if(*criptado=='2'){ 
	    *criptado='n';
 	}
  	else if(*criptado=='3'){ 
	    *criptado='8';
  	}
   	else if(*criptado=='4'){ 
	    *criptado='l';
  	}
  	else if(*criptado=='5'){ 
	    *criptado='!';
  	}
   	else if(*criptado=='6'){ 
	    *criptado='y';
  	}
  	else if(*criptado=='7'){ 
	    *criptado='q';
  	}
   	else if(*criptado=='8'){ 
	    *criptado='3';
  	}
	else if(*criptado=='9'){ 
	    *criptado='n';
  	}
	
  }
  
}
int main() { 
	system("color 71");
    int opcao, verificador, tam, flag=0, indicador=0, acento; 
    FILE *fp;
    char nome[30], numero[20], agenda[200];
    setlocale(LC_ALL, "Portuguese"); 
    fp=fopen("agenda.txt","a+");
	if(fp==NULL){
	    printf("Arquirvo não encontrado");
	}
    while (opcao != 3) { 
        printf("1-Cadastrar Dados\n"); 
        printf("2-Consultar Dados\n"); 
        printf("3-Sair\n"); 
        printf("Escolha uma opção: "); 
        scanf("%d", &opcao); 
        getchar();
        switch (opcao) { 
            case 1: 
            	do{
            		fp=fopen("agenda.txt","a");
	            	if(fp==NULL){
	            		printf("Arquirvo não encontrado");
					}
					do{
		                printf("\nInsira o nome:"); 
		                fgets(nome, 30, stdin);
		                nome[strcspn(nome, "\n")] = '\0'; 
		                tam=strlen(nome);
		                for(int j=0; j<tam; j++){
							nome[j] = tolower(nome[j]);
							acento=islower(nome[j]);
							if(acento==0){
								printf("Não pode ter acento no nomes\n");
								system("pause");							
							}
						}
						system("cls");
					}while(acento==0);
	        		criptado(nome, tam);
	        		printf("\nInsira o numero:"); 
	                fgets(numero, 20, stdin);
	                numero[strcspn(numero, "\n")] = '\0'; 
	                tam=strlen(numero);	                
	        		criptado(numero, tam);
	        		for(int i=0; i<tam; i++){
						verificador=isdigit(numero[i]);
						if(verificador==0){
							if(tam!=13){
							printf("O deve conter 13 números sem espaço\n");
							system("pause");	
							system("cls");						
							}
							break;
						}
					}
					if(numero[0]=='\0'){
						printf("Nada foi digitado\n");
						system("pause");	
						system("cls");
					}					
				}while(tam!=13);
				fprintf(fp,"%s\n%s\n", nome, numero);
				fclose(fp);
				printf("Os dados foram salvo\n");
				system("pause");
				system("cls");  
                break; 
            case 2:
				fp=fopen("agenda.txt","r");
				while(fgets(agenda,200,fp)!=0){
					tam=strlen(agenda);
					descriptado(agenda,tam);
					if(agenda[strcspn(agenda, "\n")]){
						for(int f=0; f<tam; f++){
							if(32==iscntrl(agenda[f])){
							flag=1+flag;
							
								if(flag%2!=0){
									indicador=indicador+1;
									printf("Nome %d: %s",indicador,agenda);
									
								}
								else if(flag%2==0){
									printf("Número %d: %s",indicador,agenda);
								}							
							}					
						}
					}
				}
				system("pause");
                break; 
            case 3: 
                break; 
            default: 
                printf("Opção inválida!\n"); 
                system("pause"); 
        } 
        system("cls"); 
    } 
    return 0; 
}

