#include <stdio.h>
#include <string.h>
#include <windows.h>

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
void inicializarPersonagens(void);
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


int main () {

    inicializarPersonagens();
    menu();

    return 0;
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

// funcao para inicializar os personagens e colocar no vetor
void inicializarPersonagens(void) {
    // AUTOBOTS

    // OPTIMUS PRIME
    strcpy(autobots[0].equipe, "Autobots");
    strcpy(autobots[0].nome, "Optimus Prime");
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

    // MEGATRON
    strcpy(decepticons[0].equipe, "Decepticons");
    strcpy(decepticons[0].nome, "Megatron");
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
    digitar("TRANSFORMERS: A ERA DA EXTINCAO\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("Ha milhares de anos os dinossauros foram extintos, "
            "devido a um meteoro que caiu na terra e provocou mudancas climaticas...\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("O que muitos nao sabem e que esse meteoro era na verdade "
            "uma nave vinda do planeta Cybertron...\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("Essa nave continha a primeira raca cybertroniana a chegar a terra.\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("Antes que os dinossauros morressem, essa raca escaneou e tomou a forma deles.\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("Essa especie cybertroniana ficou conhecida como Dinobots.\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("Milhares de anos depois, duas novas racas chegaram a terra em busca "
            "de abrigo apos o planeta Cybertron entrar em guerra e ser destruido: "
            "os Autobots e os Decepticons.\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("Os Autobots tem como lider Optimus Prime, cujo objetivo e proteger "
            "a terra e nao deixar que ela seja destruida.\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("Ja os Decepticons sao comandados por Megatron, que antes de provocar "
            "a guerra em Cybertron, tentando tomar todo o poder, era irmao e "
            "lutava ao lado de Optimus Prime.\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    digitar("Seu objetivo e conquistar a terra e transforma-la em seu novo imperio.\n");
    printf("[Pressione ENTER para continuar]\n");
    esperarEnter();

    printf("Agora que voce um pouco mais sobre a historia dos Cybertronianos chegou a hora de jogar!!\n");
    printf("A primeira escolha a se fazer e escolher um lado para lutar");
}

// funcao para jogar com a equipe autobot e selecionar o personagem
Personagem timeAutobots(void) {

    int opcao;

    do {
        printf("Boa escolha! Voce decidiu se juntar a Optimus Prime e sua equipe!\n");
        printf("Para comecar, escolha com qual personagem voce quer jogar\n");
        printf("-------------------------------\n");
        printf("1 - OPTIMUS PRIME\n");
        printf("2 - BUMBLEBEE\n");
        printf("3 - HOUND\n");
        printf("-------------------------------\n");
        scanf("%d", &opcao);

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
        printf("1 - MEGATRON\n");
        printf("2 - GALVATRON\n");
        printf("3 - LOCKDOWN\n");
        printf("-------------------------------\n");
        scanf("%d", &opcao);

        if (opcao < 1 || opcao > 3) {
            printf("Opcao invalida!Tente novamente!\n\n");
        }

    } while (opcao < 1 || opcao > 3);

    Personagem decepticonSelecionado;

    decepticonSelecionado = decepticons[opcao-1];

    return decepticonSelecionado;
}

// fase 1 jogador inicia o jogo

// FASE 1 - O INICIO
void fase1(Personagem *personagemSelecionado) {

    printf("\n=================================================\n");
    printf("                FASE 1 - O INICIO                ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        printf("\nBem vindo a cidade de Nova York, %s!\n",
               personagemSelecionado->nome);

        digitar("Nao eh mais a mesma cidade ha anos, depois de muito tempo ajudando "
                "os humanos, agora eles querem nos cacar. Nossa equipe esta separada "
                "em varios lugares do mundo, se escondendo para sobreviver.");

        int op;

        do {
            printf("\nO que voce quer fazer, %s?\n",
                   personagemSelecionado->nome);

            printf("\n1 - Reunir a equipe\n");
            printf("2 - Seguir a jornada sozinho\n");

            scanf("%d", &op);

            if (op < 1 || op > 2) {

                printf("\nOpcao invalida! Tente novamente!\n");

            } else if (op == 1) {

                digitar("Voce emitiu um sinal e seus companheiros receberam! "
                        "Se encontre com eles na proxima fase!");

            } else {

                digitar("Enquanto voce segue a sua jornada sozinho, algo se "
                        "aproxima no ceu. E um aviao! Pior! E o Megatron! "
                        "Ele disparou um missil contra voce!");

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
                "voce e os Decepticons dominarao a Terra.");

        int op;

        do {
            printf("\nO que voce quer fazer, %s?\n",
                   personagemSelecionado->nome);

            printf("\n1 - Ir em busca dos demais Decepticons\n");
            printf("2 - Tentar eliminar um Autobot sozinho\n");

            scanf("%d", &op);

            if (op < 1 || op > 2) {

                printf("\nOpcao invalida! Tente novamente!\n");

            } else if (op == 1) {

                digitar("Voce emitiu um sinal e seus companheiros receberam! "
                        "Se encontre com eles na proxima fase!");

            } else {

                digitar("Voce encontrou o Autobot Hound e tentou ataca-lo, "
                        "mas Hound eh esperto. Ele preparou uma armadilha "
                        "com granadas. Voce se distraiu e pisou no fio que "
                        "as ativou!");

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

    printf("\n=================================================\n");
    printf("                FASE 2 - REENCONTRO              ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        if (personagemSelecionado->vida > 80) {

            digitar("Voce decidiu ir atras de seus companheiros, o sinal que voce enviou "
                    "chegou a todos os integrantes!");

            printf("\nDrift - Precisamos nos unir novamente e parar os planos de Megatron!\n");
            printf("Crosshair - Precisamos alertar os humanos e mostrar que sao os verdadeiros viloes!\n");

            printf("\nDrift - %s, quando voce mandou o sinal e pediu para nos reunirmos, "
                   "ninguem seguiu voce, ne?\n", personagemSelecionado->nome);

            printf("%s - Nao, eu me certifiquei que ninguem me seguisse!\n",
                   personagemSelecionado->nome);

            printf("Drift - Entao o que e isso nas suas costas?\n");

            digitar("Antes que voce pudesse ver o que era, alguns Decepticons chegaram. "
                    "Lockdown esta se aproximando, parece que ele esta com novas armas!");

        } else {

            digitar("Depois de decidir seguir sozinho, voce continuou sua jornada "
                    "em busca de pistas sobre os planos de Megatron.");

            digitar("Enquanto atravessava uma regiao destruida, voce percebeu que "
                    "estava sendo seguido por alguns Decepticons.");

            printf("\n%s - Droga! Eles conseguiram me encontrar!\n",
                   personagemSelecionado->nome);

            digitar("Lockdown aparece diante de voce e bloqueia seu caminho. "
                    "Sem seus companheiros por perto, voce precisara enfrentar "
                    "essa ameaca sozinho!");
        }

    // HISTORIA DOS DECEPTICONS
    } else {

        if (personagemSelecionado->vida > 80) {

            digitar("Voce decidiu procurar outros Decepticons para fortalecer "
                    "o exercito de Megatron.");

            printf("\nMegatron - Finalmente, mais um soldado disposto a cumprir "
                   "nossa missao!\n");

            digitar("Megatron explica que os humanos estao ajudando os Decepticons "
                    "a localizar os Autobots.");

            printf("\nMegatron - Precisamos encontrar Starscream e descobrir "
                   "quais sao seus verdadeiros planos!\n");

            digitar("Durante a reuniao, um grupo de Autobots aparece e interrompe "
                    "os planos dos Decepticons.");

        } else {

            digitar("Voce decidiu agir sozinho para eliminar um dos Autobots.");

            digitar("Porem, durante sua busca, voce acabou caindo em uma armadilha "
                    "preparada pelos Autobots.");

            printf("\n%s - Isso nao estava nos meus planos!\n",
                   personagemSelecionado->nome);

            digitar("Antes que tudo esteja perdido, Starscream aparece e oferece "
                    "ajuda para tentar parar os Autobots. Porem, ao perceber que "
                    "se trata de Crosshairs, ele acaba fugindo!");
        }
    }

    // ESCOLHAS DO JOGADOR
    int op;

    do {
        printf("\nO que voce deseja fazer?\n");
        printf("1 - Atacar\n");
        printf("2 - Defender\n");
        printf("3 - Fugir\n");

        scanf("%d", &op);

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
            digitar("Voce decidiu fugir para evitar mais danos. "
                    "Sera necessario encontrar um lugar seguro "
                    "para continuar sua missao!");
            break;
    }

}


//fase 3, narrativa
void fase3(Personagem *personagemSelecionado) {

    printf("\n=================================================\n");
    printf("             FASE 3 - NOVOS PLANOS              ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        if (personagemSelecionado->vida >= 80) {

            digitar("Depois do confronto com Lockdown, voce e seus companheiros "
                    "conseguem escapar sem sofrer grandes danos.");

            printf("\nDrift - Precisamos descobrir por que Lockdown esta atras de nos!\n");

            printf("Crosshair - Talvez os humanos saibam alguma coisa sobre os planos dele.\n");

            digitar("A equipe decide procurar informacoes sobre os experimentos "
                    "realizados pelos humanos com tecnologia Cybertroniana.");

            printf("\n%s - Se descobrirmos o que eles estao escondendo, "
                   "podemos impedir os planos de Megatron!\n",
                   personagemSelecionado->nome);

            digitar("Durante a investigacao, voces encontram documentos que revelam "
                    "a existencia de uma tecnologia capaz de localizar Transformers.");

            printf("\nDrift - Precisamos encontrar essa tecnologia antes que caia "
                   "nas maos dos Decepticons!\n");

        } else if (personagemSelecionado->vida <= 70) {

            digitar("O contra-ataque do escudo de Lockdown deixou voce gravemente "
                    "danificado.Mas felizmente voce encontrou seus companheiros e eles perceberam que voce precisa de ajuda.");

            printf("\nCrosshair - Voce nao pode continuar assim! Precisamos encontrar "
                   "um lugar para reparar seus danos.\n");

            digitar("Drift e Crosshair levam voce ate um esconderijo seguro.");

            printf("\nDrift - Enquanto voce se recupera, vamos investigar os planos "
                   "de Lockdown.\n");

            digitar("Durante a investigacao, seus companheiros descobrem documentos "
                    "sobre uma tecnologia capaz de localizar Transformers.");

            printf("\nCrosshair - Parece que os humanos estao trabalhando com "
                   "os Decepticons!\n");

            digitar("Mesmo danificado, voce percebe que essa descoberta pode ser "
                    "fundamental para impedir os planos de Megatron.");

        } else {

            digitar("Voce e seus companheiros conseguiram escapar do confronto, "
                    "mas seus danos ainda precisam ser avaliados.");

            digitar("A equipe decide procurar um esconderijo seguro antes de "
                    "continuar investigando os planos dos Decepticons.");

        }

    // HISTORIA DOS DECEPTICONS
    } else {

        if (personagemSelecionado->vida >= 80) {

            digitar("Depois do confronto com os Autobots, voce e os Decepticons "
                    "conseguem se reorganizar.");

            printf("\nMegatron - Nao podemos permitir que os Autobots atrapalhem "
                   "nossos planos!\n");

            digitar("Megatron revela que os humanos estao desenvolvendo uma "
                    "tecnologia capaz de localizar Transformers.");

            printf("\nMegatron - Precisamos encontrar essa tecnologia e utiliza-la "
                   "para localizar todos os Autobots!\n");

            digitar("Starscream recebe a missao de investigar onde essa tecnologia "
                    "esta sendo desenvolvida.");

            printf("\nStarscream - Deixe isso comigo, Megatron!\n");

        } else if (personagemSelecionado->vida <= 70) {

            digitar("O confronto anterior deixou voce bastante danificado. "
                    "O contra-ataque do escudo comprometeu sua estrutura.");

            printf("\nStarscream - Voce deveria ter sido mais cuidadoso!\n");

            digitar("Starscream decide levar voce ate um local seguro para "
                    "que seus danos sejam reparados.");

            printf("\nMegatron - Nao temos tempo a perder! Precisamos descobrir "
                   "onde os humanos estao desenvolvendo a tecnologia de rastreamento.\n");

            digitar("Mesmo danificado, voce recebe uma nova missao: ajudar a localizar "
                    "essa tecnologia antes que os Autobots a encontrem.");

        } else {

            digitar("Depois do confronto, voce percebe que precisa encontrar "
                    "um lugar seguro para se recuperar.");

            digitar("Os Decepticons decidem investigar os planos dos humanos "
                    "enquanto voce se recupera.");

        }
    }

    // Recuperacao, jogador escolhe se que se recuperar ou continuar historia danificado
    if (personagemSelecionado->vida <= 70) {

        int op;

        do {
            printf("\nO que deseja fazer?\n");
            printf("1 - Recuperar os danos (+20 de vida)\n");
            printf("2 - Continuar a missao danificado\n");

            scanf("%d", &op);

            if (op < 1 || op > 2) {
                printf("\nOpcao invalida! Tente novamente.\n");
            }

        } while (op < 1 || op > 2);

        switch (op) {

            case 1:
                personagemSelecionado->vida += 20;

                digitar("Voce decidiu recuperar seus danos antes de continuar a missao.");

                printf("\nVoce recuperou 20 pontos de vida!");
                printf("\nVida atual: %d\n", personagemSelecionado->vida);
                break;

            case 2:
                digitar("Voce decidiu continuar a missao mesmo estando danificado.");

                printf("\nVoce continua com %d pontos de vida.\n",
                       personagemSelecionado->vida);
                break;
        }
    }

}

//fase 4, sera uma batalha

void fase4(Personagem *personagemSelecionado) {

    printf("\n=================================================\n");
    printf("              FASE 4 - CONFRONTO                 ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        if (personagemSelecionado->vida > 70) {

            digitar("Depois de investigar os planos dos Decepticons, "
                    "voce e seus companheiros encontram Starscream.");

            printf("\nStarscream - Finalmente encontrei voces! Ninguem vai escapar!\n");

            digitar("Starscream ativa suas armas e se prepara para atacar. "
                    "Drift e Crosshair se posicionam para ajudar voce.");

        } else {

            digitar("Mesmo danificado, voce precisa enfrentar Starscream novamente.");

            printf("\nCrosshair - Voce ainda esta danificado! Tome cuidado!\n");

            digitar("Starcream percebe sua condicao e aproveita a oportunidade "
                    "para iniciar o ataque.");

        }

    // HISTORIA DOS DECEPTICONS
    } else {

        if (personagemSelecionado->vida > 70) {

            digitar("Megatron envia voce para impedir que os Autobots destruam "
                    "a tecnologia de rastreamento.");

            printf("\nCroshairs - Nao permitiremos que voces utilizem "
                   "essa tecnologia!\n");

            digitar("Os Autobots aparecem e se preparam para defender a tecnologia. "
                    "O confronto comeca!");

        } else {

            digitar("Mesmo danificado, voce recebe ordens de Megatron para "
                    "enfrentar os Autobots.");

            printf("\nMegatron - Nao me decepcione! Precisamos dessa tecnologia!\n");

            digitar("Croshairs percebe que voce esta danificado e avanca "
                    "para impedir sua missao.");

        }
    }

    // ESCOLHAS DO JOGADOR
    int op;

    do {

        printf("\nO que deseja fazer?\n");
        printf("1 - Atacar\n");
        printf("2 - Defender\n");
        printf("3 - Fugir\n");

        scanf("%d", &op);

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

            digitar("Voce decidiu fugir do confronto. "
                    "Sera necessario encontrar outra maneira "
                    "de continuar sua missao!");

            break;
    }

}

//fase 5, encontro com os dinobots


void fase5(Personagem *personagemSelecionado) {

    printf("\n=================================================\n");
    printf("              FASE 5 - REFORCOS                  ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        digitar("Sabendo que a batalha final esta se aproximando, "
                "voce decide procurar reforcos para enfrentar Megatron.");

        digitar("Sua equipe encontra os Dinobots, um grupo de Transformers "
                "extremamente poderosos liderados por Grimlock.");

        printf("\nGrimlock - Quem ousa invadir nosso territorio?\n");

        digitar("Grimlock nao confia em voce e decide testar sua forca "
                "antes de aceitar qualquer alianca.");

        if (personagemSelecionado->vida > 70) {

            digitar("Mesmo diante da forca de Grimlock, voce consegue "
                    "superar o desafio e derrota-lo.");

            printf("\nGrimlock - Voce provou sua forca! Os Dinobots lutarao ao seu lado!\n");

            digitar("Agora voce conta com a ajuda dos Dinobots para enfrentar "
                    "Megatron na batalha final.");

        } else {

            digitar("Seu estado de combate nao permite enfrentar Grimlock "
                    "em igualdade de condicoes. Ele consegue derrota-lo.");

            printf("\nGrimlock - Voce nao e forte o suficiente! Nao lutaremos ao seu lado!\n");

            digitar("Sem conseguir convencer Grimlock, voce precisa continuar "
                    "sua missao sem a ajuda dos Dinobots.");
        }

    // HISTORIA DOS DECEPTICONS
    } else {

        digitar("Enquanto os Autobots procuram reforcos, voce recebe uma missao "
                "de Megatron: encontrar a tumba onde Fallen esta adormecido.");

        digitar("Depois de uma longa busca, voce finalmente encontra a tumba "
                "e descobre que Fallen pode ser a chave para a vitoria dos Decepticons.");

        if (personagemSelecionado->vida > 70) {

            digitar("Voce consegue acessar a tumba e transfere um pouco do seu energon negro "
                    "necessario para despertar Fallen.");

            printf("\nFallen - Finalmente despertei! Os Autobots pagarao por isso!\n");

            digitar("Com Fallen de volta, os Decepticons ganham um poderoso aliado.");

            digitar("Enquanto isso, os humanos disponibilizam suas tropas "
                    "e recursos para reforcar a frota Decepticon.");

            printf("\nMegatron - Agora temos forca suficiente para destruir os Autobots!\n");

        } else {

            digitar("Sua vida esta baixa, voce nao consegue transferir seu energon negro. Apesar de suas tentativas, "
                    "voce nao consegue despertar Fallen.");

            printf("\nFallen continua adormecido em sua tumba.\n");

            digitar("Mesmo sem conseguir reviver Fallen, voce consegue estabelecer "
                    "contato com os humanos e garantir reforcos para a frota Decepticon.");

            printf("\nMegatron - Nao conseguimos despertar Fallen, mas ainda temos "
                   "os humanos ao nosso lado!\n");
        }
    }

}


//fase 6, o confronto final

void fase6(Personagem *personagemSelecionado) {
    printf("\n=================================================\n");
    printf("          FASE 6 - O CONFRONTO FINAL             ");
    printf("\n=================================================\n");

    // HISTORIA DOS AUTOBOTS
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        digitar("A batalha final se aproxima. Megatron e os Decepticons "
                "estao prontos para dominar a Terra.");

        if (personagemSelecionado->vida >= 70) {

            digitar("Com os Dinobots ao seu lado, voce decide invadir "
                    "uma torre de transmissao para revelar os planos de Megatron.");

            digitar("Voce consegue acessar o sistema de transmissao e "
                    "expor os verdadeiros planos dos Decepticons para toda a humanidade.");

            digitar("Ao descobrirem que estavam sendo manipulados, "
                    "os humanos decidem abandonar Megatron e ajudar os Autobots.");

            printf("\nGrimlock - Autobots! Os Dinobots estao prontos para a batalha!\n");

            digitar("Grimlock reconhece sua coragem e decide compartilhar "
                    "parte de sua energia com voce.");

            personagemSelecionado->vida += 50;

            printf("\nGrimlock concedeu 50 pontos de vida!\n");
            printf("Vida atual: %d\n", personagemSelecionado->vida);

            printf("Ao transferir um pouco de vida, Grimlock passou a voce a habilidade de transformar"
                   "em um dinossauro!\n");


            int opc;
            do {

                printf("O que voce deseja fazer?\n");
                printf("1 - Me transformar em um T-Rex e atacar com tudo!\n");
                printf("2 - Continuar no modo robo e me transformar no veiculo e ir com tudo\n");

                scanf("%d", &opc);

                if (opc < 1 || opc > 2) {
                    printf("\nOpcao invalida! Tente novamente.\n");
                }

                if (opc == 1) {

                    digitar("Agora, com os humanos e os Dinobots ao seu lado, "
                    "voce parte para o confronto final.");

                    digitar("Os Autobots enfrentam Fallen e todo o exercito Decepticon "
                            "em uma batalha decisiva pela sobrevivencia da Terra.");

                    printf("\n=================================================\n");
                    printf("              VITORIA DOS AUTOBOTS              ");
                    printf("\n=================================================\n");

                    digitar("Com a ajuda de Grimlock, dos Dinobots e dos humanos, "
                            "os Autobots conseguem derrotar Fallen e os Decepticons.");

                    digitar("A Terra esta salva! Os Autobots finalmente conquistaram "
                            "a vitoria e encerraram a ameaca de Megatron.");
                }

                else {

                    digitar("O modo robo/veiculo nao foi o suficente!\n");
                    digitar("Fallen usou uma tecnologia de seu cetro e roubo o energon de todos os autobots\n");
                    printf("\n=================================================\n");
                    printf("              DERROTA DOS AUTOBOTS              ");
                    printf("\n=================================================\n");

                    digitar("Megatron e Fallen derrotam os Autobots. "
                            "A Terra cai nas maos dos Decepticons.");

                    digitar("Sua jornada termina aqui. A humanidade perdeu "
                            "sua ultima chance de salvacao.");
                }

            } while (opc < 1 || opc > 3);



        } else {

            digitar("Sem conseguir reunir forcas suficientes, voce parte "
                    "diretamente para o confronto final.");

            digitar("No campo de batalha, voce encontra Megatron, Fallen "
                    "e todo o exercito Decepticon.");

            digitar("Os humanos continuam ao lado dos Decepticons, "
                    "aumentando ainda mais a forca do inimigo.");

            digitar("Mesmo tentando resistir, os Autobots nao conseguem "
                    "enfrentar tantos inimigos ao mesmo tempo.");

            printf("\n=================================================\n");
            printf("              DERROTA DOS AUTOBOTS              ");
            printf("\n=================================================\n");

            digitar("Megatron e Fallen derrotam os Autobots. "
                    "A Terra cai nas maos dos Decepticons.");

            digitar("Sua jornada termina aqui. A humanidade perdeu "
                    "sua ultima chance de salvacao.");
        }

    }
    else {

        // HISTORIA DOS DECEPTICONS
        digitar("Megatron prepara o ataque definitivo contra os Autobots. "
                "O destino da Terra sera decidido nesta batalha.");

        if (personagemSelecionado->vida > 70) {

            digitar("Com Fallen despertado e os humanos ao seu lado, "
                    "os Decepticons possuem forca suficiente para iniciar "
                    "a invasao definitiva.");

            printf("\nMegatron - Chegou a hora de destruir os Autobots!\n");

            digitar("Fallen assume seu lugar ao lado de Megatron e "
                    "lidera o exercito Decepticon rumo a base dos Autobots.");

            digitar("Ao chegar ao campo de batalha, voce encontra "
                    "Optimus Prime liderando a resistencia.");

            printf("\nOptimus Prime - Enquanto eu estiver de pe, "
                   "voce nunca conquistara este planeta!\n");

            digitar("A batalha comeca! Com Fallen e os humanos ao seu lado, "
                    "os Decepticons conseguem superar a resistencia dos Autobots.");

            printf("\n=================================================\n");
            printf("             VITORIA DOS DECEPTICONS            ");
            printf("\n=================================================\n");

            digitar("Optimus Prime e os Autobots sao derrotados. "
                    "Megatron finalmente conquista a Terra.");

            digitar("A humanidade agora esta sob o dominio dos Decepticons. "
                    "A era de Megatron comeca!");

        } else {

            digitar("Apesar de possuir os reforcos humanos, "
                    "voce nao conseguiu despertar Fallen na tumba.");

            printf("\nMegatron - Nao precisamos de Fallen! "
                   "Nosso exercito sera suficiente!\n");

            digitar("Os Decepticons partem para o ataque, "
                    "mas encontram uma forte resistencia dos Autobots.");

            digitar("Optimus Prime lidera seus companheiros "
                    "e parte para enfrentar Megatron.");

            printf("\nOptimus Prime - Sua tirania termina aqui, Megatron!\n");

            digitar("Sem o poder de Fallen, os Decepticons nao conseguem "
                    "superar a forca dos Autobots.");

            printf("\n=================================================\n");
            printf("             DERROTA DOS DECEPTICONS            ");
            printf("\n=================================================\n");

            digitar("Megatron e seu exercito sao derrotados. "
                    "Os humanos abandonam os Decepticons e se unem aos Autobots.");

            digitar("A Terra permanece livre e a ameaca Decepticon "
                    "finalmente chega ao fim.");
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
            }
        }
    }

    // funcao para iniciar o jogo
    void iniciarJogo(void) {

        //iniciarHistoria();

        int opcao;
        Personagem roboEscolhido;

        do {
            printf("-------------------------------\n");
            printf("1 - AUTOBOTS\n");
            printf("2 - DECEPTICONS\n");
            printf("-------------------------------\n");
            printf("\nSelecione em qual equipe deseja lutar: ");
            scanf("%d", &opcao);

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

    // funcao do menu
    void menu(void) {

        int opcao;

        do {
            printf("-------------------------------\n");
            printf("TRANSFORMERS: A ERA DA EXTINCAO\n");
            printf("-------------------------------\n\n");
            printf("1 - Iniciar Jogo\n");
            printf("2 - Instrucoes\n");
            printf("3 - Creditos\n");
            printf("4 - Sair\n");
            printf("\nSelecione uma opcao acima: ");
            scanf("%d", &opcao);


            switch (opcao) {

                case 1:
                    iniciarJogo();
                    break;

                default:
                    printf("Opcao invalida! Tente novamente!\n");
            }

        } while (opcao < 1 || opcao > 4);

    }
