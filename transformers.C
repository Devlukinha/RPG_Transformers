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
Personagem timeDecepticon(void);
void iniciarCampanha(Personagem personagemSelecionado);
void fase1(Personagem personagemSelecionado);
void fase2(Personagem personagemSelecionado);
void fase3(Personagem personagemSelecionado);
void fase4(Personagem personagemSelecionado);
void fase5(Personagem personagemSelecionado);
void fase6(Personagem personagemSelecionado);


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


void fase1(Personagem *personagemSelecionado) {

    printf("\n=================================================\n");
    printf("                FASE 1 - O INICIO              ");
    printf("\n=================================================\n");

    //historia p autobots
    if (strcmp(personagemSelecionado->equipe, "Autobots") == 0) {

        printf("Bem vindo a cidade de Nova York %s !\n", personagemSelecionado->nome);
        digitar("Nao eh mais a mesma cidade ha anos, depois de muito tempo ajudando"
                " os humanos, agora eles querem nos cacar. Nossa equipe esta separada em varios"
                " lugares do mundo, se escondendo para sobreviver");

        int op;

        do {
            printf("\nO que voce quer fazer? %s", personagemSelecionado->nome, "\n");
            printf("\n1 - Reunir a equipe\n");
            printf("2 - Seguir a jornada sozinho\n");
            scanf("%d", &op);

            if (op < 1 || op > 2) {
                printf("Opcao invalida! Tente novamente");
            }

            else if (op == 1) {
               digitar("Voce emitiu um sinal e seus companheiros receberam! "
                       "Se encotre com eles na proxima fase!");
            }
            else {
                digitar("Enquanto voce segue a sua joranda sozinho, algo se aproxima no ceu, e um aviao"
                        " Pior! E o Megatron! Ele disparou uma 2 missil contra voce!");

                personagemSelecionado->vida -=  20;
                printf("Voce sofreu danos devido a explosao do missil\n");
                printf("Sua vida esta em %d%%", personagemSelecionado->vida);
                printf("\nTome cuidado nas proximas fases!\n");
            }



        }while (op < 1 || op > 2);

    }


    //historia p decepticon
    else {

        printf("Bem vindo a cidade de Nova York %s !\n", personagemSelecionado->nome);
        digitar("Voce se aliou aos humanos e os convenceu que a raca autobot e uma ameaca para sobrevicencia"
                " humana. Agora, junto ao humanos voce ira tentar acabar com os autobotos! So que os humanos ainda"
                " nao sabem que apos eliminar os autobots, voce e os decepticon dominaram a terra.");

        int op;

        do {
            printf("\nO que voce quer fazer? %s", personagemSelecionado->nome, "\n");
            printf("\n1 - Ir em busca dos demais decepticons\n");
            printf("2 - Tentar eliminar um autobot sozinho\n");
            scanf("%d", &op);

            if (op < 1 || op > 2) {
                printf("Opcao invalida! Tente novamente");
            }

            else if (op == 1) {
                digitar("Voce emitiu um sinal e seus companheiros receberam! "
                        "Se encotre com eles na proxima fase!");
            }
            else {
                digitar("Voce encontrou o autobot Hound, voce tentou ataca-lo, mas Houd e esperto."
                        "Ele preparou uma armadilha com granadas e voce se distraiu e pisou no fio que ativou elas!");

                personagemSelecionado->vida -=  20;
                printf("Voce sofreu danos devido a explosao das granadas\n");
                printf("Sua vida esta em %d%%", personagemSelecionado->vida);
                printf("\nTome cuidado nas proximas fases!\n");
            }


        }while (op < 1 || op > 2);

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

        } else if (personagemSelecionado->vida == 50) {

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

        if (personagemSelecionado->vida > 80) {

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

        } else if (personagemSelecionado->vida == 50) {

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
    if (personagemSelecionado->vida == 50) {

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
                   // fase4(&personagemSelecionado);
                    break;

                case 5:
                   // fase5(&personagemSelecionado);
                    break;

                case 6:
                   // fase6(&personagemSelecionado);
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