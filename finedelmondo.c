#include <stdio.h>
#include <limits.h>


#define SECONDI_IN_UN_GIORNO 60*60*24
#define SECONDI_IN_UN_MESE SECONDI_IN_UN_GIORNO*30
#define SECONDI_IN_UN_ANNO SECONDI_IN_UN_MESE*12
#define ANNO_ZERO 1970


int main () {
/*
PRE: // nessuna precondizione
POST: le variabili giorno, mese, anno rappresentano la massima data esprimibile in un sistema linux (il calcolo assume un mese di 30 giorni e un anno di 360 giorni).
*/
unsigned int giorno, mese, anno;      /* data in cui "finirà il mondo" */
unsigned int anni_trascorsi;              /* anni trascorsi tra ANNO_ZERO e la "fine del mondo" */
unsigned int sec_avanzati;

anni_trascorsi = UINT_MAX/(SECONDI_IN_UN_ANNO); // UINT_MAX indica l'intero massimo
              // rappresentabile, facendo la divisione intera ottengo il numero di anni rappresentabili dal calcolatore
anno = ANNO_ZERO + anni_trascorsi;

sec_avanzati = UINT_MAX % (SECONDI_IN_UN_ANNO);         // secondi "avanzati" nell'ultimo anno
mese = sec_avanzati/(SECONDI_IN_UN_MESE)+1;      // +1 perché la divisione restituisce x: 0<=x<=11,
                    // ma indichiamo i mesi da 1 a 12
sec_avanzati = sec_avanzati % (SECONDI_IN_UN_MESE);        // secondi "avanzati" nell'ultimo mese
giorno = sec_avanzati/(SECONDI_IN_UN_GIORNO)+1;

      // possiamo fermarci qua, perché non ci è richiesto di calcolare l'ora in cui finirà il mondo 

printf("%d/%d/%d\n", giorno, mese, anno);
}
