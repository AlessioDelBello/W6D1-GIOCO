#include <stdio.h>
// Questa libreria è necessaria per le funzioni di input/output
#include <ctype.h>
// Questa libreria è necessaria per le funzioni di conversione dei caratteri come tolower toupper
#include <unistd.h>
// Questa libreria è necessaria per le funzioni di sistema come gestione dei processi e file
#include <string.h>
// Questa libreria è necessaria per le funzioni di manipolazione delle stringhe
#include <stdbool.h>
// Questa libreria è necessaria per il tipo booleano e le operazioni logiche come true e false
#define DEFAULT_NAME "Giocatore"
// Definisce un nome predefinito per il giocatore qualora non venga specificato
int partita ();
// Dichiarazione della funzione partita che gestisce la logica del gioco
int domanda(char*,int);
// Dichiarazione della funzione domanda che gestisce le domande del gioco
bool contains (int*, int);
// Dichiarazione della funzione contains che verifica se un elemento è presente in un array

int main (){
        char *intro = "Benvenuto a Quante ne sai? un gioco che ti mettera alla prova con domande su serieTV,Musica e giochi";
        // Qui viene definita una stringa di introduzione al gioco
        printf("%s\n\n", intro);
        char *prompt_scelta = "Menu principale:\n\tA) Inizia il gioco\n\tB) Uscire dal gioco";
        // Qui viene definito il prompt del menu principale
        char scelta;
        // Variabile per memorizzare la scelta dell'utente   
        int score = 0; 
        // Inizializzazione del punteggio
        char nome[512] = DEFAULT_NAME; 
        // Nome del giocatore, con valore predefinito

 
        while (true) {
                // Ciclo while per il menu principale
                
                printf("%s\n", prompt_scelta);
                printf("\nInserisci la tua scelta: ");
                scanf("%c", &scelta);
                switch(tolower(scelta)) {
                        // Converte la scelta in minuscolo per gestire le opzioni in modo che l 'utente possa inserire sia 'A' che 'a' o 'B' che 'b'

                        case 'a':
                        // Caso in cui l'utente sceglie di iniziare il gioco
                        if(strcmp(nome, DEFAULT_NAME) == 0) {
                                //  chiede di inserire un nome e nel caso in cui il nome non venga specificato, utilizza il nome predefinito
                                printf("Bene iniziamo, dimmi il tuo nome: ");
                                scanf("%s", nome); // Legge il nome del giocatore
                        }
                        score += partita(); 
                        // Chiama la funzione partita e aggiorna il punteggio
                        break;
                        // il breack termina il case corrente e esce dal switch
                        case 'b':
                        printf("Congratulazioni %s, il tuo risultato è: %d", nome, score);
                        break;
                        default:
                        printf("Scelta non valida. Per favore, scegli A o B");
                        break;
                }
                                
        }
}

        int partita () {
                // Funzione per gestire la partita Implementazione della logica del gioco
                int score = 0;
                 // Punteggio iniziale della partita
                char *d1 = "Qual e il nome del protagonista di Breaking Bad?\n\t1) Jesse Pinkman\n\t2) Walter White\n\t3) Saul Goodman";
                // Prima domanda
                int r1 = 2;
                // Risposta corretta per la prima domanda
                int scelta;
                
                
                bool stop = false;
                while (!stop) {
        
                        printf("%s\nRisposta: ", d1);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 1: case 3: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 2:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");
                        }
                        
                }
                // Seconda domanda
                 char *d2 = "In THE BIG BANG THEORY, che tipo di scienziata è Amy Farrah Fowler?\n\t1) Fisica teorica\n\t2) Neurobiologa\n\t3) Astrofisica";
                int r2 = 2;
                int scelta2;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d2);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 1: case 3: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 2:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                


                

                }
                
             // Terza domanda
                 char *d3 = "In quale regno si svolge il gioco Super Mario Bros\n\t1) Regno di Hyrule\n\t2) Regno delle Tartarughe\n\t3) Regno dei Funghi";
                int r3 = 3;
                int scelta3;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d3);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 1: case 2: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 3:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                


                

                }
 // Quarta domanda
                 char *d4 = "Nella SerieTV THE SIMPSON, qual'è il secondo nome di Milhouse Van Houten \n\t1) Mussolini\n\t2) Abraham\n\t3) Maarten";
                int r4 = 1;
                int scelta4;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d4);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 2: case 3: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 1:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                


                

                }
// Quinta domanda
                 char *d5 = "Quale brano dei QUEEN inizia con 'Is this the real life? Is this just fantasy?' \n\t1) Bohemian Rhapsody\n\t2) I want to break freel\n\t3) In the lap of the gods";
                int r5 = 1;
                int scelta5;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d5);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 2: case 3: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 1:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                


                

                }
                // Sesta domanda
                 char *d6 = "Nella serieTV FRIENDS qual'è il nome della caffeteria dove si ritrovano?' \n\t1) New York Beans\n\t2) Coffee Spot\n\t3) Central Perk";
                int r6 = 3;
                int scelta6;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d6);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 1: case 2: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 3:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                


                

                }
                
                // Settima domanda
                 char *d7 = "Nella SerieTV FUTURAMA qual'è il nome completo di Bender' \n\t1) Bender Bending Alvarez\n\t2) Bender Bending Moralez\n\t3) Bender Bending Rodriguez";
                int r7 = 3;
                int scelta7;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d7);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 1: case 2: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 3:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                


                

                }
                // Ottava domanda
                 char *d8 = "Cosa esplode nel primo capitolo della saga 'Broken Sword' \n\t1) Un Ristorante\n\t2) Un Caffè\n\t3) La camera di Nico Collard";
                int r8 = 2;
                int scelta8;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d8);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 3: case 1: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 2:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                


                

                }
                                
                
                      // Nona domanda
                 char *d9 = "Qual'è il vero nome di LADY GAGA \n\t1) Katheryn Elizabeth Hudson\n\t2) Stefani Joanne Angelina Germanotta\n\t3) Alecia Moore";
                int r9 = 2;
                int scelta9;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d9);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 1: case 2: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 3:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                // Decima domanda
                 char *d10 = "Nel Gioco FALLOUT come si chiama il dispositivo da polso usato in ogni capitolo \n\t1) ArmMate\n\t2) VaultComp\n\t3) Pip-Boy";
                int r10 = 3;
                int scelta10;
                stop = false; 
                while (!stop) {
        
                        printf("%s\nRisposta: ", d10);
                        scanf("%d", &scelta);
                        switch(scelta) {
 
                                case 3: case 2: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 1:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                


                

                }
                                
                


                

                }
                                
                
                return score; 
                // Ritorna il punteggio della partita
        
}

bool contains(int *arr, int element) {
        // Funzione per verificare se un elemento è presente in un array
        for(int i=0; i<sizeof(arr); i++) {
                if(arr[i] == element) {
                        return true; 
                }
        }
        
        return false;
}
        
int score = 10;
      int domanda(char *d, int correct) {
        int scelta;
        bool stop = false;
        int possible_answers[] = {1, 2, 3,}; // Quantita di risposte possibili

        while(!stop) {
            printf("%s\nRisposta: ", d);
            scanf("%d", &scelta);
            if (scelta == correct) {
        } else if (contains(possible_answers, scelta))  {


        }else {

        }


          switch(scelta) {
 
                                case 1: case 3: 
                                stop = true;
                                printf("Risposta sbagliata!\n");
                                break;
                                case 2:
                                score += 10;
                                stop = true;
                                printf("Risposta giusta!\n");
                                break;
                                default:
                                printf("Scelta non valida. Per favore, scegli un numero tra 1 e 3");


                        }               
                        
                }
                
        }


            
                


            
        











