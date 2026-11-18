#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "lib.h" 
#include<stdbool.h>

#define ST '\0'

void InizializazioneS(int dim, int s[]){
    int i = 0;
    for(i = 0; i < dim; i++){
        s[i] ='\0';
    }
}

//da la lunghezza di una stringa
int LunghezzaS(int DIM, int s[]){
    int len=0;
    while(str[len]!='\0'){
        len++;
    }
    return len;
}

// stampa la stringa al contrario 
void StampaContrarioS(char s[]) {
    int DIM = 0;
    for(int i = 0 ; s[i] != ST; i++){
        DIM++;
    }
    // altra soluzione chiamo funzione
    // DIM = LunghezzaS(DIM,s);
    for(int i = (DIM - 1); i >= 0 ; i--){
        printf("%c", s[i]);
    }
}

//dato un carattere controlla quante volte appare nella stringa principale
void contaCarattereS(char s[],char src[]){
    int cnt = 0;
    int len = 0;
    len = LunghezzaS;
    for(int i = 0; i < len; i++){
        if(s[i] == src[i]){
            cnt++;
        }
    }
}

//conta il numero per cui compare ogni lettera
void VerificaAlfabetoS(char src[]){
    int i;
    char letter;   //lettera da contare che cambiera nel tempo
    letter = 'a';
    for ( int i = 0; i < 26 ; i++){
        printf("%c -> %d ", (letter + 1),contaCarattereS(src(src+i)));

    }
}

//riceve2 parole str1 e str2 e ci da 1 se sono l'anagramma di uno e l'altro e 0 se non lo sono 
//anagramma se sono formate dalle stesse lettere ma in posizioni diverse
bool Anagramma2S (char str1[], char str2[]){
    int len = 0;
    len = LunghezzaS;
    char s[len];
    char src[len];
    s = str2;
    for(int i = 0; i < len; i++){
        contaCarattereS(s ,src);

    }
}

//dice se la stringa s è palindroma(legge uguale da sinistra a destra e da destra a sinistra. La funzione restituisce 1 se lo è, 0 altrimenti.)
bool isPalindrome(char s[]){
    int max = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        max++;
    }
    for (int i = 0; i < max / 2; i++) {
        if (s[i] != s[max - 1 - i]) {
            return false;
        }
    }
    return true;
}

// conta quante vocali(maiuscolo 65 -> e minuscolo) ci sono nella stringa s(a,e,i,o,u)
void countVowels(char s[], int *cnt){
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == 65 || s[i] == 97 || s[i] == 69 || s[i] == 101 || s[i] == 73|| s[i] == 105 || s[i] == 79 || s[i] == 111 || s[i] == 85 || s[i] == 117){
            (*cnt)++;
        }
    }
}

//conta quante parole ci sono nella stringa s
void countWords(char s[], int *n){
    *n = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] != ' ' && (i == 0 || s[i - 1] == ' ')){
            (*n)++;
        }
    }
}

//conta quante volte due caratteri consecutivi di s sono uguali
void countDoubles(char s[], int *n){
    *n = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == s[i + 1]){
            (*n)++;
        }
    }
}

//rende maiuscola la prima lettera di ogni parola e minuscole tutte le altre
void capitalizeWords(char s[]){
    for(int i = 0; s[i] != '\0'; i++){
        if(i == 0 || s[i - 1] == ' '){
            // inizio parola: minuscola -> maiuscola
            if(s[i] > 96 && s[i] < 123){
                s[i] = s[i] - 32;
            }
        } else {
            // dentro la parola: maiuscola -> minuscola
            if(s[i] > 64 && s[i] < 91){
                s[i] = s[i] + 32;
            }
        }
    }
}

//trova la posizione della prima cosa uguale di c in s
void firstIndex(char s[], char c, int *pos){
    *pos = -1;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == c){
            *pos = i;
            break;
        }
    }
}

//dice se i caratteri di s sono in ordine non decrescente(>= da ultimo carattere) 
bool isSorted(char s[]){    //bool perche per me e piu logico   
    for(int i = 1; s[i] != '\0'; i++){
        if(s[i] < s[i - 1]){
            return false;
        }
    }
    return true;   
}

//conta quante volte nella stringa compare la sequenza a seguita subito da b
int countDistinctPairs(char s[], char a, char b){
    int n = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(i > 0){
            if(s[i] == b && s[i - 1] == a){
            n++;
            }
        }
    }
    return n;
}

//sposta tutti i caratteri di una posizione a sinistra, il primo carattere va in fondo
void rotateLeft(char s[]){
    int max = 0;
    for(int i = 0; s[i] != '\0'; i++){
        max++;
    }
    for(int i = 0; i < max; i++){
        if(i == 0){
            s[i] = s[max];
        }
        if(i > 0){
            s[i] = s[i - 1];
        }
    }
}

// inserisci x in s alla posizione pos (s si allunga di uno);
void insertCharAt(char s[], int pos, char x){
    int max = 0;
    for(int i = 0; s[i] != '\0'; i++){
        max++;
    }
    for(int i = max + 1; i > pos; i--){
        s[i] = s[i - 1];
    }
    s[pos] = x;
}

//dice quanti caratteri di s rappresentano numeri
int countNumerals(char s[]){
    int cnt;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] > 47 && s[i] < 58){
            cnt++;
        }
    }
    return cnt;
}

//conta le lettere di s minuscole e MAIUSCOLE;
void countCase(char *s, int *lower, int *upper){
    *lower = 0;
    *upper = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] > 64 && s[i] < 91){
            (*upper)++;
        }
        if(s[i] > 96 && s[i] < 123){
            (*lower)++;
        }
    }
}

//rimuove del da s accorciando
void removeChar(char s[], char del){
    int j = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] != del){
            s[j] = s[i];
            j++;
        }
    }
    s[j] = '\0';
}

//toglie il carattere in posizione pos
void deleteAt(char s[], int pos){
    int max = 0;
    for(int i = 0; s[i] != '\0'; i++){
        max++;
    }
    for(int i = pos; i > max; i++){
        s[i] = s[i + 1];
    }
}

//toglie tutte le cifre ovvero i numeri
void removeDigits(char s[]) {
    int max = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        max++;
    }

    for (int i = 0; i < max; i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            for (int j = i; j < max; j++) {
                s[j] = s[j + 1];
            }
            max--;
            i--;
        }
    }
}

//che sostituisce tutte le occorrenze del carattere vecchio con nuovo.
void replaceChar(char s[], char old, char new){
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == old){
            s[i] = new;
        }
    }
}

//fatto ma piccoli errori
//che elimina tutti gli spazi ' ' dalla stringa.
void removeSpaces(char s[]){
    int max = 0;
    for(int i = 0; s[i] != '\0'; i++){
        max++;
    }
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] == ' '){
            for(int j = i; j < (max + 1); j++){
                s[j] = s[j + 1];
            }
            max--; // La stringa ora è più corta di 1
            i--; //per controllare piu spazi consevutivi
        }
    }
}

//che trasforma tutte le lettere minuscole ('a'..'z') nelle corrispondenti maiuscole, lasciando invariati numeri, spazi e simboli.
void toUpperCase(char s[]){
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] >= 'a' && s[i] <= 'z'){
            s[i] = s[i] - 32;
        }
    }
}

//Scrivi una funzione che raddoppia il carattere presente all'indice pos, spostando a destra il resto della stringa
void duplicateAt(char s[], int pos){ 
    int max = 0;
    for(int i = 0; s[i] != '\0'; i++){
        max++;
    }
    for(int i = (max + 1); i > pos; i--){
        s[i] = s[i - 1];
    }
}

/* da riguardare*/
//Scrivi una funzione che capovolge la stringa modificando direttamente l'array s, senza usare un secondo array di appoggio.
void reverseString(char s[]) {
    int max = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        max++;
    }

    int j = 0;
    // Si parte da max - 1 (l'ultimo carattere vero, prima del '\0')
    for (int i = max - 1; j < i; i--) {
        char temp = s[j]; // Salvo il carattere a sinistra
        s[j] = s[i];      // Metto quello a destra a sinistra
        s[i] = temp;      // Metto quello salvato a destra
        j++;
    }
}

/*da rivedere */
//Scrivi una funzione che, se ci sono due o più caratteri uguali vicini, ne lascia uno solo
void removeConsecutiveDuplicates(char s[]) {
    // Se la stringa è vuota, esci subito per sicurezza
    if (s[0] == '\0') return;

    // Parti da 1 così s[i - 1] è sempre dentro la stringa
    for (int i = 1; s[i] != '\0'; i++) {
        if (s[i] == s[i - 1]) {
            // Sposta a sinistra tutto ciò che sta da i in poi (incluso il '\0')
            for (int j = i; s[j] != '\0'; j++) {
                s[j] = s[j + 1];
            }
            i--; // Torna indietro di 1 per ricontrollare la stessa posizione
        }
    }
}

//conta le parole in una stringha (nota il prof ha detto che basta chedopo spazio sia uin carattere qulasiasi per semplicarci)
int WordCount(char s[]) {
    int max = 0;
    int cnt = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        max++;
    }
    // Controlla la prima parola UNA SOLA VOLTA prima del ciclo (e solo se la stringa non è vuota)
    if (max > 0 && s[0] != ' ') {
        cnt++;
    }
    // Il tuo ciclo originale: con i < max - 1 non leggi mai il '\0' finale
    for (int i = 0; i < (max - 1); i++) {
        if (s[i] == ' ' && s[i + 1] != ' ') {
            cnt++;
        }
    }
    return cnt;
}

//Converte tutte le lettere minuscole di s in MAIUSCOLE e tutte le MAIUSCOLE in minuscole, lasciando intatti numeri e simboli.
void swapCase(char s[]){
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] >= 'a' && s[i] <= 'z'){
            s[i] = s[i] - 32;
        }else if(s[i] >= 'A' && s[i] <= 'Z'){
            s[i] = s[i] + 32;
        }
    }
}

//Trova il carattere con codice ASCII più piccolo e quello più grande dentro s (escluso il '\0') e li salva nelle variabili puntate da min e max. (Assumi s non vuota).
void minMaxChar(char *s, char *min, char *max){
    int mi = 0;
    int ma = 0;
    mi = s[0];
    ma = s[0];
    for(int i = 0; s[i] != '\0'; i++){
        if(s[i] <= mi){
            mi = s[i];
        }
        if(s[i] >= ma){
            ma = s[i];
        }
    }
    *min = mi;
    *max = ma;
}

//Restituisce l'indice del primo carattere in cui s1 e s2 differiscono. Se le due stringhe sono identiche, restituisce -1.
int firstDiff(char s1[], char s2[]){
    int max1 = 0;
    int max2 = 0;
    int maxfinal = 0;
    for(int i = 0; s1[i] != '\0'; i++){
        max1++;
    } 
    for(int i = 0; s2[i] != '\0'; i++){
        max2++;
    } 
    if(max1 > max2){
        maxfinal = max2;
    }else{
        maxfinal = max1;
    }
    if (max1 != max2) {
        return maxfinal;
    }
    for(int i = 0; i < maxfinal; i++){
        if(s1[i] != s2[i]){
            return i;
        }
    }
    return (-1);
}

int strlen(char *s){
    int max = 0;
    for(int i = 0; s[i] != '\0'; i++){
        max++;
    }
    return max;
}

void insertCharAt(char s[],int pos,char x){
    int max = 0;
    for(int i = 0; s[i] != '\0'; i++){
        max++;
    }
    max = max + 1;
    for(int i = max; i > pos; i--){
        s[i + 1] = s[i];
    }
    s[pos] = x;
}

int SlSp(char *s1,char *s2){
    int cnt = 0;
    for(int i = 0; (s1[i] != '\0') ||  (s2[i] != '\0'); i++){
        if(s1[i] == s2[i]){
            cnt++;
        }
    }
    return cnt;
}

void reverse(char s[]){
    char copy;
    int max = 0;
    for(int i = 0; s[i] != '\0'; i++){
        max++;
    }
    copy = s[max];
    for(int i = 0; s[i] != '\0'; i++){
        s[i] = s[i + 1];
    }
    s[0] = copy;
}