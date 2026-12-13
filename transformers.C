
#include <stdio.h>
#include <string.h>
#include <windows.h>
#include <stdlib.h>

// struct para os personagens
typedef struct personagem{
    char equipe[50];
    char nome[50];
    int vida;
    int ataque;
    int defesa;
} Personagem;

// vetor que ira armazenar os personagens de cada equipe
Personagem autobots[3];
Personagem decepticons[3];

void digitar(const char *texto);
void esperarEnter(void);
void limparTela(void);
void inicializarPersonagens(void);
int lerOpcao(void);
void menu(void);
void iniciarHistoria(void);
void iniciarJogo(void);
Personagem timeAutobots(void);
Personagem timeDecepticons(void);
void iniciarCampanha(Personagem personagemSelecionado);
void fase1(Personagem *personagemSelecionado);
void fase2(Personagem *personagemSelecionado);
void fase3(Personagem *personagemSelecionado);
void fase4(Personagem *personagemSelecionado);
void fase5(Personagem *personagemSelecionado);
void fase6(Personagem *personagemSelecionado);
void instrucoes(void);
void creditos(void);



int main () {

    inicializarPersonagens();
    menu();

    return 0;
}

void limparTela(void) {
    system("cls");
    fflush(stdout);
}

// funcao para verificar se a entrada e uma das opcoes validas
int lerOpcao(void) {

    int opcao;
    int c;

    if (scanf("%d", &opcao) != 1) {

        printf("\nEntrada invalida! Digite apenas numeros.\n");

        while ((c = getchar()) != '\n' && c != EOF);

        return -1;
    }

    while ((c = getchar()) != '\n' && c != EOF);

    return opcao;
}

// funcao para capturar o enter
void esperarEnter(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// funcao para fazer efeito de digitacao
void digitar(const char *texto) {

    for (int i = 0; texto[i] !=  '\0'; i++) {
        putchar(texto[i]);
        fflush(stdout);
        Sleep(80);
    }
}


// funcao pra mostrar os creditos

void creditos(void) {

    limparTela();

    printf("\n");
    printf("=================================================\n");
    printf("                    CREDITOS                     \n");
    printf("=================================================\n");

    printf("\n");
    printf("          TRANSFORMERS: A ERA DA EXTINCAO        \n");

    printf("\n");
    printf("Desenvolvimento:\n");
    printf("- Lucas Henrique Borges\n");

    printf("\n");
    printf("Curso: Analise e Desenvolvimento de Sistemas\n");
    printf("Instituicao: IFTM - Campus Patrocinio\n");

    printf("\n");
    printf("INSPIRACAO:\n");
    printf("Jogo inspirado no filme Transformers: A Era da Extincao (2014).\n");
    printf("Direcao: Michael Bay.\n");

    printf("\n");
    printf("DIREITOS AUTORAIS:\n");
    printf("Transformers e seus personagens sao propriedades\n");
    printf("de seus respectivos titulares, incluindo Hasbro.\n");
    printf("Filme produzido e distribuido pela Paramount Pictures.\n");
    printf("(C) Hasbro e Paramount Pictures. Todos os direitos reservados.\n");

    printf("\n");
    printf("Projeto academico sem fins comerciais.\n");

    printf("\n");
    printf("Obrigado por jogar!\n");

    printf("\n=================================================\n");


     int op;


    do {
        printf("Para voltar ao menu digite 1\n");
        op = lerOpcao();

        if (op == -1) {
            continue;
        }

        if(op < 1 || op > 1) {
            printf("Opcao invalida! Tente novamente\n");
        }

        if (op == 1) {
            menu();
        }


    } while (op < 1 || op > 1);

    limparTela();
}

// funcao para inicializar os personagens e colocar no vetor
void inicializarPersonagens(void) {
    // AUTOBOTS

    // IRONHIDE
    strcpy(autobots[0].equipe, "Autobots");
    strcpy(autobots[0].nome, "Ironhide");
    autobots[0].vida = 100;
    autobots[0].ataque = 28;
    autobots[0].defesa = 25;

    // BUMBLEBEE
    strcpy(autobots[1].equipe, "Autobots");
    strcpy(autobots[1].nome, "Bumblebee");
    autobots[1].vida = 100;
    autobots[1].ataque = 23;
    autobots[1].defesa = 12;


    // HOUND
    strcpy(autobots[2].equipe, "Autobots");
    strcpy(autobots[2].nome, "Hound");
    autobots[2].vida = 100;
    autobots[2].ataque = 25;
    autobots[2].defesa = 30;


    // DECEPTICONS

    // STINGER
    strcpy(decepticons[0].equipe, "Decepticons");
    strcpy(decepticons[0].nome, "Stinger");
    decepticons[0].vida = 100;
    decepticons[0].ataque = 32;
    decepticons[0].defesa = 25;

    // GALVATRON
    strcpy(decepticons[1].equipe, "Decepticons");
    strcpy(decepticons[1].nome, "Galvatron");
    decepticons[1].vida = 100;
    decepticons[1].ataque = 30;
    decepticons[1].defesa = 20;

    // LOCKDOWN
    strcpy(decepticons[2].equipe, "Decepticons");
    strcpy(decepticons[2].nome, "Lockdown");
    decepticons[2].vida = 100;
    decepticons[2].ataque = 29;
    decepticons[2].defesa = 18;

}


// funcao para historia de introducao
void iniciarHistoria(void) {

    limparTela();

    digitar("\n\nTRANSFORMERS: A ERA DA EXTINCAO\n\n");


    digitar("Ha milhares de anos os dinossauros foram extintos, "
            "devido a um meteoro que caiu na terra e provocou mudancas climaticas...\n\n");


    digitar("O que muitos nao sabem e que esse meteoro era na verdade "
            "uma nave vinda do planeta Cybertron...\n\n");

    digitar("Essa nave continha a primeira raca cybertroniana a chegar a terra.\n\n");

    digitar("Antes que os dinossauros morressem, essa raca escaneou e tomou a forma deles.\n\n");

    digitar("Essa especie cybertroniana ficou conhecida como Dinobots.\n\n");


    digitar("Milhares de anos depois, duas novas racas chegaram a terra em busca "
            "de abrigo apos o planeta Cybertron entrar em guerra e ser destruido: "
            "os Autobots e os Decepticons.\n\n");


    digitar("Os Autobots tem como lider Optimus Prime, cujo objetivo e proteger "
            "a terra e nao deixar que ela seja destruida.\n\n");


    digitar("Ja os Decepticons sao comandados por Megatron, que antes de provocar "
            "a guerra em Cybertron, tentando tomar todo o poder, era irmao e "
            "lutava ao lado de Optimus Prime.\n\n");


    digitar("Seu objetivo e conquistar a terra e transforma-la em seu novo imperio.\n\n");


    printf("Agora que voce um pouco mais sobre a historia dos Cybertronianos chegou a hora de jogar!!\n\n");
    printf("A primeira escolha a se fazer e escolher um lado para lutar");
}

// funcao para jogar com a equipe autobot e selecionar o personagem
Personagem timeAutobots(void) {

    limparTela();
    int opcao;

    do {
        printf("Boa escolha! Voce decidiu se juntar a Optimus Prime e sua equipe!\n");
        printf("Para comecar, escolha com qual personagem voce quer jogar\n");
        printf("-------------------------------\n");
        printf("1 - IRONHIDE\n");
        printf("2 - BUMBLEBEE\n");
        printf("3 - HOUND\n");
        printf("-------------------------------\n");

        opcao = lerOpcao();

        if (opcao == -1) {
            continue;
        }


        if (opcao < 1 || opcao > 3) {
            printf("Opcao invalida!Tente novamente!\n\n");
        }

    } while (opcao < 1 || opcao > 3);

    Personagem autobotSelecionado;

    autobotSelecionado = autobots[opcao-1];

    return autobotSelecionado;
}

// funcao para jogar com a equipe decepticon e selecionar o personagem
Personagem timeDecepticons(void) {

    int opcao;

    do {
        printf("Voce se aliou a Megatron e lutara pela causa Decepticon!\n");
        printf("Para comecar, escolha com qual personagem voce quer jogar\n");
        printf("-------------------------------\n");
        printf("1 - STINGER\n");
        printf("2 - GALVATRON\n");
        printf("3 - LOCKDOWN\n");
        printf("-------------------------------\n");

        opcao = lerOpcao();

        if (opcao == -1) {
            continue;
        }


        if (opcao < 1 || opcao > 3) {
            printf("Opcao invalida!Tente novamente!\n\n");
        }

    } while (opcao < 1 || opcao > 3);

    Personagem decepticonSelecionado;

    decepticonSelecionado = decepticons[opcao-1];

    return decepticonSelecionado;
}

// fase 1 jogador inicia o jogo

void fase1(Personagem *personagemSelecionado) {

    limparTela();

    printf("\n=================================================\n");
    printf("                FASE 1 - O INICIO                ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        printf("\nBem vindo a cidade de Nova York, %s!\n",
               personagemSelecionado->nome);

        digitar("Nao eh mais a mesma cidade ha anos, depois de muito tempo ajudando "
                "os humanos, agora eles querem nos cacar. Nossa equipe esta separada "
                "em varios lugares do mundo, se escondendo para sobreviver.\n");

        int op;

        do {
            printf("\nO que voce quer fazer, %s?\n",
                   personagemSelecionado->nome);

            printf("\n1 - Reunir a equipe\n");
            printf("2 - Seguir a jornada sozinho\n");


            op = lerOpcao();

            if (op == -1) {
                continue;
            }


            if (op < 1 || op > 2) {

                printf("\nOpcao invalida! Tente novamente!\n");

            } else if (op == 1) {

                digitar("\nVoce emitiu um sinal e seus companheiros receberam! "
                        "Se encontre com eles na proxima fase!\n");

            } else {

                digitar("\nEnquanto voce segue a sua jornada sozinho, algo se "
                        "aproxima no ceu. E um aviao! Pior! E o Megatron! "
                        "Ele disparou um missil contra voce!\n");

                personagemSelecionado->vida -= 20;

                printf("\nVoce sofreu danos devido a explosao do missil!\n");
                printf("Sua vida esta em %d%%\n", personagemSelecionado->vida);
                printf("Tome cuidado nas proximas fases!\n");
            }

        } while (op < 1 || op > 2);

    // HISTORIA DOS DECEPTICONS
    } else {

        printf("\nBem vindo a cidade de Nova York, %s!\n",
               personagemSelecionado->nome);

        digitar("Voce se aliou aos humanos e os convenceu que a raca Autobot "
                "e uma ameaca para a sobrevivencia humana. Agora, junto aos "
                "humanos, voce ira tentar acabar com os Autobots! So que os "
                "humanos ainda nao sabem que, apos eliminar os Autobots, "
                "voce e os Decepticons dominarao a Terra.\n");

        int op;

        do {
            printf("\nO que voce quer fazer, %s?\n",
                   personagemSelecionado->nome);

            printf("\n1 - Ir em busca dos demais Decepticons\n");
            printf("2 - Tentar eliminar um Autobot sozinho\n");

            op = lerOpcao();

            if (op == -1) {
                continue;
            }

            if (op < 1 || op > 2) {

                printf("\nOpcao invalida! Tente novamente!\n");

            } else if (op == 1) {

                digitar("\nVoce emitiu um sinal e seus companheiros receberam! "
                        "Se encontre com eles na proxima fase!\n");

            } else {

                digitar("\nVoce encontrou o Autobot Hound e tentou ataca-lo, "
                        "mas Hound eh esperto. Ele preparou uma armadilha "
                        "com granadas. Voce se distraiu e pisou no fio que "
                        "as ativou!\n");

                personagemSelecionado->vida -= 20;

                printf("\nVoce sofreu danos devido a explosao das granadas!\n");
                printf("Sua vida esta em %d%%\n", personagemSelecionado->vida);
                printf("Tome cuidado nas proximas fases!\n");
            }

        } while (op < 1 || op > 2);
    }
}



// fase 2, onde ha batalha
void fase2(Personagem *personagemSelecionado) {

    limparTela();

    printf("\n=================================================\n");
    printf("                FASE 2 - REENCONTRO              ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        if (personagemSelecionado->vida > 80) {

            digitar("\nVoce decidiu ir atras de seus companheiros, o sinal que voce enviou "
                    "chegou a todos os integrantes!\n");

            printf("\nDrift - Precisamos nos unir novamente e parar os planos de Megatron!\n");
            printf("Crosshair - Precisamos alertar os humanos e mostrar que sao os verdadeiros viloes!\n");

            printf("\nDrift - %s, quando voce mandou o sinal e pediu para nos reunirmos, "
                   "ninguem seguiu voce, ne?\n", personagemSelecionado->nome);

            printf("\n%s - Nao, eu me certifiquei que ninguem me seguisse!\n",
                   personagemSelecionado->nome);

            printf("\nDrift - Entao o que e isso nas suas costas?\n");

            digitar("\nAntes que voce pudesse ver o que era, alguns Decepticons chegaram. "
                    "Starscream esta se aproximando, parece que ele esta com novas armas!\n");

        } else {

            digitar("\nDepois de decidir seguir sozinho, voce continuou sua jornada "
                    "em busca de pistas sobre os planos de Megatron.\n");

            digitar("\nEnquanto atravessava uma regiao destruida, voce percebeu que "
                    "estava sendo seguido por alguns Decepticons.\n");

            printf("\n%s - Droga! Eles conseguiram me encontrar!\n",
                   personagemSelecionado->nome);

            digitar("\nStarscream aparece diante de voce e bloqueia seu caminho. "
                    "Sem seus companheiros por perto, voce precisara enfrentar "
                    "essa ameaca sozinho!\n");
        }

    // HISTORIA DOS DECEPTICONS
    } else {

        if (personagemSelecionado->vida > 80) {

            digitar("\nVoce decidiu procurar outros Decepticons para fortalecer "
                    "o exercito de Megatron.\n");

            printf("\nMegatron - Finalmente, mais um soldado disposto a cumprir "
                   "nossa missao!\n");

            digitar("\nMegatron explica que os humanos estao ajudando os Decepticons "
                    "a localizar os Autobots.\n");

            printf("\nMegatron - Precisamos encontrar Starscream e descobrir "
                   "quais sao seus verdadeiros planos!\n");

            digitar("\nDurante a reuniao, um grupo de Autobots aparece e interrompe "
                    "os planos dos Decepticons.\n");

        } else {

            digitar("\nVoce decidiu agir sozinho para eliminar um dos Autobots.\n");

            digitar("\nPorem, durante sua busca, voce acabou caindo em uma armadilha "
                    "preparada pelos Autobots.\n");

            printf("\n%s - Isso nao estava nos meus planos!\n",
                   personagemSelecionado->nome);

            digitar("\nAntes que tudo esteja perdido, Starscream aparece e oferece "
                    "ajuda para tentar parar os Autobots. Porem, ao perceber que "
                    "se trata de Crosshairs, ele acaba fugindo!\n");
        }
    }

    // ESCOLHAS DO JOGADOR
    int op;

    do {
        printf("\nO que voce deseja fazer?\n");
        printf("1 - Atacar\n");
        printf("2 - Defender\n");
        printf("3 - Fugir\n");

        op = lerOpcao();

        if (op == -1) {
            continue;
        }


        if (op < 1 || op > 3) {
            printf("\nOpcao invalida! Tente novamente.\n");
        }

    } while (op < 1 || op > 3);

    switch (op) {

        case 1:
            if (personagemSelecionado->vida > 1 && personagemSelecionado->vida <=80) {
                printf("\nVoce lancou um ataque de 30%% ao seu inimigo !\n");
                printf("\nMas ele ativou o escudo e devolveu o ataque!\n");
                personagemSelecionado->vida -= 30;
                printf("\nSua vida atual: %d%%!\n", personagemSelecionado->vida);
            }
            else {
                printf("\nVoce atacou seu inimigo e causou 30%% de dano!\n");
            }
            break;

        case 2:
            printf("\nVoce recebeu um ataque de 40%%, mas ativou o escudo e reduziu o ataque para 20%%!\n");

            personagemSelecionado->vida -= 20;

            if (personagemSelecionado->vida < 0) {
                personagemSelecionado->vida = 0;
            }

            printf("Vida atual: %d\n", personagemSelecionado->vida);
            break;

        case 3:
            digitar("\nVoce decidiu fugir para evitar mais danos. "
                    "Sera necessario encontrar um lugar seguro "
                    "para continuar sua missao!\n");
            break;
    }

}


//fase 3, narrativa
void fase3(Personagem *personagemSelecionado) {

    limparTela();

    printf("\n=================================================\n");
    printf("             FASE 3 - NOVOS PLANOS              ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        if (personagemSelecionado->vida >= 80) {

            digitar("\nDepois do confronto com Lockdown, voce e seus companheiros "
                    "conseguem escapar sem sofrer grandes danos.\n");

            printf("\nDrift - Precisamos descobrir por que Lockdown esta atras de nos!\n");

            printf("\nCrosshair - Talvez os humanos saibam alguma coisa sobre os planos dele.\n");

            digitar("\nA equipe decide procurar informacoes sobre os experimentos "
                    "realizados pelos humanos com tecnologia Cybertroniana.\n");

            printf("\n%s - Se descobrirmos o que eles estao escondendo, "
                   "podemos impedir os planos de Megatron!\n",
                   personagemSelecionado->nome);

            digitar("\nDurante a investigacao, voces encontram documentos que revelam "
                    "a existencia de uma tecnologia capaz de localizar Transformers.\n");

            printf("\nDrift - Precisamos encontrar essa tecnologia antes que caia "
                   "nas maos dos Decepticons!\n");

        } else if (personagemSelecionado->vida <= 70) {

            digitar("\nO contra-ataque do escudo de Starscream deixou voce gravemente "
                    "danificado.Mas felizmente voce encontrou seus companheiros e eles perceberam que voce precisa de ajuda.\n");

            printf("\nCrosshair - Voce nao pode continuar assim! Precisamos encontrar "
                   "um lugar para reparar seus danos.\n");

            digitar("Drift e Crosshair levam voce ate um esconderijo seguro.");

            printf("\nDrift - Enquanto voce se recupera, vamos investigar os planos "
                   "de Starscream.\n");

            digitar("\nDurante a investigacao, seus companheiros descobrem documentos "
                    "sobre uma tecnologia capaz de localizar Transformers.\n");

            printf("\nCrosshair - Parece que os humanos estao trabalhando com "
                   "os Decepticons!\n");

            digitar("\nMesmo danificado, voce percebe que essa descoberta pode ser "
                    "fundamental para impedir os planos de Megatron.\n");

        } else {

            digitar("\nVoce e seus companheiros conseguiram escapar do confronto, "
                    "mas seus danos ainda precisam ser avaliados.\n");

            digitar("\nA equipe decide procurar um esconderijo seguro antes de "
                    "continuar investigando os planos dos Decepticons.\n");

        }

    // HISTORIA DOS DECEPTICONS
    } else {

        if (personagemSelecionado->vida >= 80) {

            digitar("\nDepois do confronto com os Autobots, voce e os Decepticons "
                    "conseguem se reorganizar.\n");

            printf("\nMegatron - Nao podemos permitir que os Autobots atrapalhem "
                   "nossos planos!\n");

            digitar("\nMegatron revela que os humanos estao desenvolvendo uma "
                    "tecnologia capaz de localizar Transformers.\n");

            printf("\nMegatron - Precisamos encontrar essa tecnologia e utiliza-la "
                   "para localizar todos os Autobots!\n");

            digitar("\nStarscream recebe a missao de investigar onde essa tecnologia "
                    "esta sendo desenvolvida.\n");

            printf("\nStarscream - Deixe isso comigo, Megatron!\n");

        } else if (personagemSelecionado->vida <= 70) {

            digitar("\nO confronto anterior deixou voce bastante danificado. "
                    "O contra-ataque do escudo comprometeu sua estrutura.\n");

            printf("\nStarscream - Voce deveria ter sido mais cuidadoso!\n");

            digitar("\nStarscream decide levar voce ate um local seguro para "
                    "que seus danos sejam reparados.\n");

            printf("\nMegatron - Nao temos tempo a perder! Precisamos descobrir "
                   "onde os humanos estao desenvolvendo a tecnologia de rastreamento.\n");

            digitar("\nMesmo danificado, voce recebe uma nova missao: ajudar a localizar "
                    "essa tecnologia antes que os Autobots a encontrem.\n");

        } else {

            digitar("\nDepois do confronto, voce percebe que precisa encontrar "
                    "um lugar seguro para se recuperar.\n");

            digitar("\nOs Decepticons decidem investigar os planos dos humanos "
                    "enquanto voce se recupera.\n");

        }
    }

    // Recuperacao, jogador escolhe se que se recuperar ou continuar historia danificado
    if (personagemSelecionado->vida <= 70) {

        int op;

        do {
            printf("\nO que deseja fazer?\n");
            printf("1 - Recuperar os danos (+20 de vida)\n");
            printf("2 - Continuar a missao danificado\n");

            op = lerOpcao();

            if (op == -1) {
                continue;
            }


            if (op < 1 || op > 2) {
                printf("\nOpcao invalida! Tente novamente.\n");
            }

        } while (op < 1 || op > 2);

        switch (op) {

            case 1:
                personagemSelecionado->vida += 20;

                digitar("\nVoce decidiu recuperar seus danos antes de continuar a missao.");

                printf("\nVoce recuperou 20 pontos de vida!\n");
                printf("\nVida atual: %d\n", personagemSelecionado->vida);
                break;

            case 2:
                digitar("\nVoce decidiu continuar a missao mesmo estando danificado.\n");

                printf("\nVoce continua com %d pontos de vida.\n",
                       personagemSelecionado->vida);
                break;
        }
    }

}

//fase 4, sera uma batalha
void fase4(Personagem *personagemSelecionado) {

    limparTela();

    printf("\n=================================================\n");
    printf("              FASE 4 - CONFRONTO                 ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        if (personagemSelecionado->vida > 70) {

            digitar("\nDepois de investigar os planos dos Decepticons, "
                    "voce e seus companheiros encontram Starscream.\n");

            printf("\nStarscream - Finalmente encontrei voces! Ninguem vai escapar!\n");

            digitar("Starscream ativa suas armas e se prepara para atacar. "
                    "Drift e Crosshair se posicionam para ajudar voce.\n");

        } else {

            digitar("\nMesmo danificado, voce precisa enfrentar Starscream novamente.\n");

            printf("\nCrosshair - Voce ainda esta danificado! Tome cuidado!\n");

            digitar("\nStarcream percebe sua condicao e aproveita a oportunidade "
                    "para iniciar o ataque.\n");

        }

    // HISTORIA DOS DECEPTICONS
    } else {

        if (personagemSelecionado->vida > 70) {

            digitar("\nMegatron envia voce para impedir que os Autobots destruam "
                    "a tecnologia de rastreamento.\n");

            printf("\nCroshairs - Nao permitiremos que voces utilizem "
                   "essa tecnologia!\n");

            digitar("\nOs Autobots aparecem e se preparam para defender a tecnologia. "
                    "O confronto comeca!\n");

        } else {

            digitar("\nMesmo danificado, voce recebe ordens de Megatron para "
                    "enfrentar os Autobots.\n");

            printf("\nMegatron - Nao me decepcione! Precisamos dessa tecnologia!\n");

            digitar("\nCroshairs percebe que voce esta danificado e avanca "
                    "para impedir sua missao.\n");

        }
    }

    // ESCOLHAS DO JOGADOR
    int op;

    do {

        printf("\nO que deseja fazer?\n");
        printf("1 - Atacar\n");
        printf("2 - Defender\n");
        printf("3 - Fugir\n");

        op = lerOpcao();

        if (op == -1) {
            continue;
        }

        if (op < 1 || op > 3) {
            printf("\nOpcao invalida! Tente novamente.\n");
        }

    } while (op < 1 || op > 3);

    switch (op) {

        case 1:

            if (personagemSelecionado->vida > 70) {

                printf("\nVoce atacou seu inimigo e causou 30 pontos de dano!\n");

            } else {

                printf("\nVoce tentou atacar, mas recebeu um contra-ataque!\n");

                personagemSelecionado->vida -= 30;

                if (personagemSelecionado->vida < 0) {
                    personagemSelecionado->vida = 0;
                }

                printf("Vida atual: %d\n", personagemSelecionado->vida);
            }

            break;

        case 2:

            printf("\nVoce ativou seu escudo e reduziu o dano recebido!\n");

            personagemSelecionado->vida -= 20;

            if (personagemSelecionado->vida < 0) {
                personagemSelecionado->vida = 0;
            }

            printf("Vida atual: %d\n", personagemSelecionado->vida);

            break;

        case 3:

            digitar("\nVoce decidiu fugir do confronto. "
                    "Sera necessario encontrar outra maneira "
                    "de continuar sua missao!\n");

            break;
    }

}

//fase 5, encontro com os dinobots
void fase5(Personagem *personagemSelecionado) {

    limparTela();

    printf("\n=================================================\n");
    printf("              FASE 5 - REFORCOS                  ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        digitar("\nSabendo que a batalha final esta se aproximando, "
                "voce decide procurar reforcos para enfrentar Megatron.\n");

        digitar("\nSua equipe encontra os Dinobots, um grupo de Transformers "
                "extremamente poderosos liderados por Grimlock.\n");

        printf("\nGrimlock - Quem ousa invadir nosso territorio?\n");

        digitar("\nGrimlock nao confia em voce e decide testar sua forca "
                "antes de aceitar qualquer alianca.\n");

        if (personagemSelecionado->vida > 70) {

            digitar("\nMesmo diante da forca de Grimlock, voce consegue "
                    "superar o desafio e derrota-lo.\n");

            printf("\nGrimlock - Voce provou sua forca! Os Dinobots lutarao ao seu lado!\n");

            digitar("\nAgora voce conta com a ajuda dos Dinobots para enfrentar "
                    "Megatron na batalha final.\n");

        } else {

            digitar("\nSeu estado de combate nao permite enfrentar Grimlock "
                    "em igualdade de condicoes. Ele consegue derrota-lo.\n");

            printf("\nGrimlock - Voce nao e forte o suficiente! Nao lutaremos ao seu lado!\n");

            digitar("Sem conseguir convencer Grimlock, voce precisa continuar "
                    "sua missao sem a ajuda dos Dinobots.\n");
        }

    // HISTORIA DOS DECEPTICONS
    } else {

        digitar("\nEnquanto os Autobots procuram reforcos, voce recebe uma missao "
                "de Megatron: encontrar a tumba onde Fallen esta adormecido.\n");

        digitar("\nDepois de uma longa busca, voce finalmente encontra a tumba "
                "e descobre que Fallen pode ser a chave para a vitoria dos Decepticons.\n");

        if (personagemSelecionado->vida > 70) {

            digitar("\nVoce consegue acessar a tumba e transfere um pouco do seu energon negro "
                    "necessario para despertar Fallen.\n");

            printf("\nFallen - Finalmente despertei! Os Autobots pagarao por isso!\n");

            digitar("\nCom Fallen de volta, os Decepticons ganham um poderoso aliado.\n");

            digitar("\nEnquanto isso, os humanos disponibilizam suas tropas "
                    "e recursos para reforcar a frota Decepticon.\n");

            printf("\nMegatron - Agora temos forca suficiente para destruir os Autobots!\n");

        } else {

            digitar("\nSua vida esta baixa, voce nao consegue transferir seu energon negro. Apesar de suas tentativas, "
                    "voce nao consegue despertar Fallen.\n");

            printf("\nFallen continua adormecido em sua tumba.\n");

            digitar("\nMesmo sem conseguir reviver Fallen, voce consegue estabelecer "
                    "contato com os humanos e garantir reforcos para a frota Decepticon.\n");

            printf("\nMegatron - Nao conseguimos despertar Fallen, mas ainda temos "
                   "os humanos ao nosso lado!\n");
        }
    }

}


//fase 6, o confronto final
void fase6(Personagem *personagemSelecionado) {

    limparTela();

    printf("\n=================================================\n");
    printf("          FASE 6 - O CONFRONTO FINAL             ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        digitar("\nA batalha final se aproxima. Megatron e os Decepticons "
                "estao prontos para dominar a Terra.\n");

        if (personagemSelecionado->vida >= 70) {

            digitar("\nCom os Dinobots ao seu lado, voce decide invadir "
                    "uma torre de transmissao para revelar os planos de Megatron.\n");

            digitar("\nVoce consegue acessar o sistema de transmissao e "
                    "expor os verdadeiros planos dos Decepticons para toda a humanidade.\n");

            digitar("\nAo descobrirem que estavam sendo manipulados, "
                    "os humanos decidem abandonar Megatron e ajudar os Autobots.\n");

            printf("\nGrimlock - Autobots! Os Dinobots estao prontos para a batalha!\n");

            digitar("\nGrimlock reconhece sua coragem e decide compartilhar "
                    "parte de sua energia com voce.\n");

            personagemSelecionado->vida += 50;

            printf("\nGrimlock concedeu 50 pontos de vida!\n");
            printf("Vida atual: %d\n", personagemSelecionado->vida);

            printf("\nAo transferir um pouco de vida, Grimlock passou a voce a habilidade de transformar"
                   "em um dinossauro!\n\n");


            int opc;
            do {

                printf("O que voce deseja fazer?\n");
                printf("1 - Me transformar em um T-Rex e atacar com tudo!\n");
                printf("2 - Continuar no modo robo e me transformar no veiculo e ir com tudo\n");

                opc = lerOpcao();

                if (opc == -1) {
                    continue;
                }

                if (opc < 1 || opc > 2) {
                    printf("\nOpcao invalida! Tente novamente.\n");
                }

                if (opc == 1) {

                    digitar("\nAgora, com os humanos e os Dinobots ao seu lado, "
                    "voce parte para o confronto final.\n");

                    digitar("\nOs Autobots enfrentam Fallen e todo o exercito Decepticon "
                            "em uma batalha decisiva pela sobrevivencia da Terra.\n");

                    printf("\n=================================================\n");
                    printf("              VITORIA DOS AUTOBOTS              ");
                    printf("\n=================================================\n");

                    digitar("\nCom a ajuda de Grimlock, dos Dinobots e dos humanos, "
                            "os Autobots conseguem derrotar Fallen e os Decepticons.\n");

                    digitar("\A Terra esta salva! Os Autobots finalmente conquistaram "
                            "a vitoria e encerraram a ameaca de Megatron.\n");

                    printf("\n\nPressione ENTER para continuar...");
                    esperarEnter();

                    creditos();
                }

                else {

                    digitar("\nO modo robo/veiculo nao foi o suficente!\n");
                    digitar("\nFallen usou uma tecnologia de seu cetro e roubo o energon de todos os autobots\n");
                    printf("\n=================================================\n");
                    printf("              DERROTA DOS AUTOBOTS              ");
                    printf("\n=================================================\n");

                    digitar("\nMegatron e Fallen derrotam os Autobots. "
                            "A Terra cai nas maos dos Decepticons.\n");

                    digitar("\nSua jornada termina aqui. A humanidade perdeu "
                            "sua ultima chance de salvacao.\n");

                    printf("\n\nPressione ENTER para continuar...");
                    esperarEnter();

                    creditos();
                }

            } while (opc < 1 || opc > 2);



        } else {

            digitar("\nSem conseguir reunir forcas suficientes, voce parte "
                    "diretamente para o confronto final.\n");

            digitar("\nNo campo de batalha, voce encontra Megatron, Fallen "
                    "e todo o exercito Decepticon.\n");

            digitar("\nOs humanos continuam ao lado dos Decepticons, "
                    "aumentando ainda mais a forca do inimigo.\n");

            digitar("\nMesmo tentando resistir, os Autobots nao conseguem "
                    "enfrentar tantos inimigos ao mesmo tempo.\n");

            printf("\n=================================================\n");
            printf("              DERROTA DOS AUTOBOTS              ");
            printf("\n=================================================\n");

            digitar("\nMegatron e Fallen derrotam os Autobots. "
                    "A Terra cai nas maos dos Decepticons.\n");

            digitar("\Sua jornada termina aqui. A humanidade perdeu "
                    "sua ultima chance de salvacao.\n");

            printf("\n\nPressione ENTER para continuar...");
            esperarEnter();

            creditos();
        }

    }
    else {

        // HISTORIA DOS DECEPTICONS
        digitar("\nMegatron prepara o ataque definitivo contra os Autobots. "
                "O destino da Terra sera decidido nesta batalha.\n");

        if (personagemSelecionado->vida >= 70) {

            digitar("\nCom Fallen despertado e os humanos ao seu lado, "
                    "os Decepticons possuem forca suficiente para iniciar "
                    "a invasao definitiva.\n");

            printf("\nMegatron - Chegou a hora de destruir os Autobots!\n");

            digitar("\nFallen assume seu lugar ao lado de Megatron e "
                    "lidera o exercito Decepticon rumo a base dos Autobots.\n");

            digitar("\nAo chegar ao campo de batalha, voce encontra "
                    "Optimus Prime liderando a resistencia.\n");

            printf("\nOptimus Prime - Enquanto eu estiver de pe, "
                   "voce nunca conquistara este planeta!\n");

            digitar("\nA batalha comeca! Com Fallen e os humanos ao seu lado, "
                    "os Decepticons conseguem superar a resistencia dos Autobots.\n");

            printf("\n=================================================\n");
            printf("             VITORIA DOS DECEPTICONS            ");
            printf("\n=================================================\n");

            digitar("\nOptimus Prime e os Autobots sao derrotados. "
                    "Megatron finalmente conquista a Terra.\n");

            digitar("\nA humanidade agora esta sob o dominio dos Decepticons. "
                    "A era de Megatron comeca!\n");

            printf("\n\nPressione ENTER para continuar...");
            esperarEnter();

            creditos();

        } else {

            digitar("\nApesar de possuir os reforcos humanos, "
                    "voce nao conseguiu despertar Fallen na tumba.\n");

            printf("\nMegatron - Nao precisamos de Fallen! "
                   "Nosso exercito sera suficiente!\n");

            digitar("\nOs Decepticons partem para o ataque, "
                    "mas encontram uma forte resistencia dos Autobots.\n");

            digitar("\nptimus Prime lidera seus companheiros "
                    "e parte para enfrentar Megatron.\n");

            printf("\nOptimus Prime - Sua tirania termina aqui, Megatron!\n");

            digitar("\nSem o poder de Fallen, os Decepticons nao conseguem "
                    "superar a forca dos Autobots.\n");

            printf("\n=================================================\n");
            printf("             DERROTA DOS DECEPTICONS            ");
            printf("\n=================================================\n");

            digitar("\nMegatron e seu exercito sao derrotados. "
                    "Os humanos abandonam os Decepticons e se unem aos Autobots.\n");

            digitar("\nA Terra permanece livre e a ameaca Decepticon "
                    "finalmente chega ao fim.\n");

            printf("\n\nPressione ENTER para continuar...");
            esperarEnter();

            creditos();
        }

    }
}


    // funcao para iniciar a campanha, contem tambem o mapa das fases
void iniciarCampanha(Personagem personagemSelecionado) {

        int mapa[2][3] = {
            {1,2,3},
            {4,5,6}
        };

        for (int i = 0; i < 2; i++) {

            for (int j = 0; j < 3; j++) {

                int fase = mapa[i][j];

                switch (fase) {

                    case 1:
                        fase1(&personagemSelecionado);
                        break;

                    case 2:
                        fase2(&personagemSelecionado);
                        break;

                    case 3:
                        fase3(&personagemSelecionado);
                        break;

                    case 4:
                        fase4(&personagemSelecionado);
                        break;

                    case 5:
                        fase5(&personagemSelecionado);
                        break;

                    case 6:
                        fase6(&personagemSelecionado);
                        break;
                }

                printf("\n\nPressione ENTER para continuar...");
                esperarEnter();
            }
        }
}

    // funcao para iniciar o jogo
void iniciarJogo(void) {

        iniciarHistoria();

        limparTela();
        int opcao;
        Personagem roboEscolhido;

        do {
            printf("-------------------------------\n");
            printf("1 - AUTOBOTS\n");
            printf("2 - DECEPTICONS\n");
            printf("-------------------------------\n");
            printf("\nSelecione em qual equipe deseja lutar: ");

            opcao = lerOpcao();

            if (opcao == -1) {
                continue;
            }

            if (opcao < 1 || opcao > 2) {
                printf("ERROR! Opcao invalida! Tente novamente!\n");
            }

            else if (opcao == 1) {
                roboEscolhido = timeAutobots();
                iniciarCampanha(roboEscolhido);
            }

            else {
                roboEscolhido = timeDecepticons();
                iniciarCampanha(roboEscolhido);
            }

        } while (opcao < 1 || opcao > 2);


}



//funcao de instrucoes para o jodagor


void instrucoes(void) {

    limparTela();

    printf("=================================================\n");
    printf("          TRANSFORMERS: A ERA DA EXTINCAO\n");
    printf("                     INSTRUCOES\n");
    printf("=================================================\n\n");

    printf("1 - ESCOLHA SUA EQUIPE\n");
    printf("   Escolha entre Autobots e Decepticons.\n");
    printf("   Cada equipe possui personagens diferentes,\n");
    printf("   com caracteristicas e atributos proprios.\n\n");

    printf("2 - ESCOLHA SEU PERSONAGEM\n");
    printf("   Cada robo possui tres atributos principais:\n\n");
    printf("   - VIDA: determina quanto dano o robo suporta.\n");
    printf("   - ATAQUE: representa a forca dos golpes.\n");
    printf("   - DEFESA: reduz o dano recebido dos adversarios.\n\n");

    printf("3 - AVANCE PELA CAMPANHA\n");
    printf("   Sua jornada sera dividida em cinco fases.\n");
    printf("   Cada fase apresenta acontecimentos, desafios\n");
    printf("   e objetivos diferentes de acordo com sua equipe.\n\n");

    printf("4 - SISTEMA DE COMBATE\n");
    printf("   Durante as batalhas, voce podera escolher:\n\n");
    printf("   - LUTAR: realiza um ataque contra o adversario.\n");
    printf("   - DEFENDER: protege-se dos ataques inimigos.\n");
    printf("   - PULAR: evita o confronto, quando permitido.\n\n");

    printf("5 - FIQUE ATENTO A SUA VIDA\n");
    printf("   Durante a campanha, suas decisoes e batalhas\n");
    printf("   podem afetar a sobrevivencia do personagem.\n");
    printf("   Administre seus combates com cuidado!\n\n");

    printf("6 - OBJETIVO DO JOGO\n");
    printf("   Complete os desafios da sua equipe, enfrente\n");
    printf("   seus inimigos e avance pela campanha ate\n");
    printf("   chegar ao desfecho da historia.\n\n");

    printf("=================================================\n");
    printf("             BOA SORTE, TRANSFORMER!\n");
    printf("=================================================\n\n");

    int op;


    do {
        printf("Para voltar ao menu digite 1\n");
        op = lerOpcao();

        if (op == -1) {
            continue;
        }

        if(op < 1 || op > 1) {
            printf("Opcao invalida! Tente novamente\n");
        }

        if (op == 1) {
            menu();
        }


    } while (op < 1 || op > 1);

    limparTela();
}




    // funcao do menu
    void menu(void) {

        int opcao;

        limparTela();

        do {
            printf("\n-------------------------------\n");
            printf("TRANSFORMERS: A ERA DA EXTINCAO\n");
            printf("-------------------------------\n\n");
            printf("1 - Iniciar Jogo\n");
            printf("2 - Instrucoes\n");
            printf("3 - Creditos\n");
            printf("4 - Sair\n");
            printf("\nSelecione uma opcao acima: ");


            opcao = lerOpcao();


            if (opcao == -1) {
                continue;
            }
            switch (opcao) {

                case 1:
                    iniciarJogo();
                    break;
                case 2:
                    instrucoes();
                    break;

                case 3:
                    creditos();
                    break;

                case 4:
                    printf("\nEncerrando o jogo...");
                    printf("\nObrigado por jogar Transformers: A Era da Extincao!\n");
                    printf("\n\nPressione ENTER para fechar...\n");


                    break;


                default:
                    printf("Opcao invalida! Tente novamente!\n");
            }

        } while (opcao < 1 || opcao > 4);

    }
