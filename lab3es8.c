#include <stdio.h>

/*
Scrivere un programma che calcoli il minimo comune multiplo tra tre numeri n1, n2, n3 > 0.
Il minimo comune multiplo può essere ottenuto facendo la scomposizione in fattori primi dei tre numeri
e poi moltiplicando tra loro tutti i fattori dei tre numeri, sia quelli comuni che quelli non comuni.

Attenzione:
1) Ogni fattore deve essere moltiplicato dopo essere stato elevato al massimo esponente apparso nella
scomposizione in fattori primi. Per esempio: se n1=6=2*3, n2=12=2*2*3 e n3=24=2*2*2*3 allora il fattore
2 deve essere moltiplicato elevato alla terza potenza (2*2*2).
2) Ogni fattore comune va moltiplicato una sola volta, nell'esempio precedente il fattore 2 va prima elevato
alla terza potenza e poi moltiplicato una unica volta per raggiungere il risultato.

Il programma dovrà leggere i tre numeri n1, n2 e n3 come input da terminale
Per testare il programma inserite i tre valori, separati da spazio, e poi premete Invio
*/

// Restituisce l'esponente e massimo per cui f^e divide n. Se f non divide n ritorna 0
// Pre: n >=0, f > 1
int fattore_primo(int n, int f);

// Se il numero n è primo ritorna 1 (true), altrimenti ritorna 0 (false)
// Pre: n > 0
int verifica_primo(int n);

// !!! Attenzione: l'implementazione di questa funzione contiene un errore da correggere !!!
// Restituisce il valore massimo tra n1, n2, n3
int max(int n1, int n2, int n3);

// Restituisce il numero "base" elevato alla potenza indicata da "esponente"
// Pre: esponente >= 0
int potenza(int base, int esponente);

// Restituisce il minimo comune multiplo tra i numeri n1, n2, n3
int mcm(int n1, int n2, int n3);

int main () {
  // Non serve modificare questo main, concentratevi sulla definizione delle
  // funzioni che mancano
  int n1, n2, n3;
  scanf("%d %d %d", &n1, &n2, &n3);
  
  int res = mcm(n1, n2, n3);
  printf("%d\n", res);
}

int fattore_primo(int n, int f) {
  // Per questa funzione potete riutilizzare quella che avete implementato
  // per uno degli esercizi precedenti
}

// !!! Attenzione !!!
// Questa funzione è errata e va corretta
int max(int n1, int n2, int n3) {
  int max = 0;
  if (n1 > max) max = n1;
  else if (n2 > max) max = n2;
  else if (n3 > max) max = n3;

  return max;
}

int verifica_primo(int n) {
  int primo = 1;

  if (n > 1) {
    int f = 2;
    while (f < n && primo) {
      if (n % f == 0) primo = 0;
      f+=1;
    }
  }

  return primo;
}

int potenza(int base, int esponente) {
  // Per questa funzione potete riutilizzare quella che avete implementato
  // in precedenza
}