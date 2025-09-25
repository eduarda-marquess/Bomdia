#include <stdio.h>
#include <string.h>
#include <locale.h>

//Função domentação: Mostra a documentação do projeto. Para isso o usuario deve digitar "--help" ou "-h".
void documentacao(){
    printf("--- Documentação do Software ---\n");
    printf("Este programa mostra 'bom dia!' em diferentes idiomas\n\n");
    printf("Uso: ./meu_programa [OPÇÃO]\n\n");
    printf("Opções:\n");
    printf("a.  --help ou -h (documentação do software);\n");
    printf("b.  --version ou -v (versão do software);\n");
    printf("c.  --pt ou -1 (idioma português);\n");
    printf("d.  --en ou -2 (idioma inglês);\n");
    printf("e.  --es ou -3 (idioma espanhol);\n");
    printf("f.  --fr ou -4 (idioma francês);\n");
    printf("g.  --it ou -5 (idioma italiano);\n");
    printf("h.  --co ou -6 (idioma coreano);\n ");
    printf("i.  --ja ou -7 (idioma japonês);\n");
    printf("j.  --ru ou -8 (idioma russo);\n");
}

void recepcao(){
    printf("Olá seja bem vindo ao programa bomdia.\n");
    printf("Para começar, use uma das opções. Por exemplo: '--pt' ou '--en'\n");
    printf("Para mais informações acesse a documentação: '--help' ou '-h'\n");
}

//Função: versao_software: Mostra a versão do software ao usuario digitar "--version" ou "-v"
void versao_software(){
    printf("versão 1.0\n");
}


void verificacao_escolha(const char* tipo){

    if(strcmp(tipo,"--pt") == 0 || strcmp(tipo,"-1") == 0)
        printf("Bom dia!\n");
    else if(strcmp(tipo,"--en") == 0 || strcmp(tipo,"-2") == 0)
        printf("Good morning!\n");
    else if(strcmp(tipo,"--es") == 0 || strcmp(tipo,"-3") == 0)
        printf("Buenos Días!\n");
    else if(strcmp(tipo,"--fr") == 0 || strcmp(tipo,"-4") == 0)
        printf("Bonjour!\n");
    else if(strcmp(tipo,"--it") == 0 || strcmp(tipo,"-5") == 0)
        printf("Buongiorno!\n");
    else if(strcmp(tipo,"--co") == 0 || strcmp(tipo,"-6") == 0)
        printf("좋은 아침이에요!\n");
    else if(strcmp(tipo,"--ja") == 0 || strcmp(tipo,"-7") == 0)
        printf("おはよう!\n");
    else if(strcmp(tipo,"--ru") == 0 || strcmp(tipo,"-8") == 0)
        printf("Доброе утро!\n");
    else
        printf("Opção invalida, use '--help' para ver as opções.\n");

}



int main(int argc, char* argv[]){
    setlocale(LC_ALL, "");
 
    if(argc == 1){
        recepcao();
    }else if(argc ==2){
        if(strcmp(argv[1], "--help") == 0 || strcmp(argv[1], "-h") == 0){
            documentacao();
        }else if(strcmp(argv[1], "--version") == 0 || strcmp(argv[1], "-v") == 0){
            versao_software();
        }else{
            verificacao_escolha(argv[1]);
        }
    }else{
        printf("Uso incorreto. Por favor, digite 'bomdia [OPÇÃO]'.\n");
        return 1;
    }
    return 0;
}