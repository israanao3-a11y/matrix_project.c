/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

     #include <stdio.h>
     #include<stdlib.h>
//* 1 ___> Saisie des dimensions :*//
    void SAISIRDIMENSION (int*L,int*C){
        printf("/t Veuillez saisir le nombres de lignes ");
        scanf("%d",L);
        
        printf("/t Veuillez saisir le nombres de colonnes ");
        scanf("%d",C);}
//*2__>allocation dynamique de l'espace memoire*//
    int **ALLOUERESPACE(int L,int C){
        int **M=(int**)malloc(L*sizeof(int*));
            for(int i=0;i<L;i++){
                M[i]=(int*)malloc(C*sizeof(int));}
                 return M;}
//*3__>liberation de l'espace memoire *//
//remarque:retourne NULL a fin de nettoyer le pointeur
    int **LIBERERESPACE(int **M,int L){
        for(int i=0;i<L;i++){
            free (M[i]);}
            free (M);
             return NULL;}
//*4__>saisir des elements de la matrice*//
    void SAISIRMATRICE (int**M,int L,int C){
        for(int i=0;i<L;i++){
            for (int j=0;j<C;j++){
                printf("M[%d][%d]=",i,j);
                scanf("%d",&M[i][j]); }}}
//*5__>affichage de la matrice*//
    void AFFICHERMATRICE(int** M,int L,int C){
        for(int i=0;i<L;i++){
            for(int j=0;j<C;j++){
                printf("%d \t",M[i][j]);}
                printf("\n");}}
//*6__>produit de deux matrices (A:M*N * B:N*L):*//
    int **PRODUITMATRICE (int **A,int **B,int M,int N,int L){
        int **R = ALLOUERESPACE(M,L);
            for (int i =0;i<M;i++){
                for(int j=0;j<L;j++){
                    R[i][j]=0;
                    for(int K=0;K<N;K++){
                        R[i][j]+=A[i][K]*B[K][j];}}}
                        return R;}
  
int main(){
    int L1,C1,L2,C2;
    SAISIRDIMENSION(&L1,&C1);
    int**A = ALLOUERESPACE(L1,C1);
    SAISIRMATRICE(A,L1,C1);
    
    SAISIRDIMENSION(&L2,&C2);
    
           if(C1!=L2){
               printf("ERREUR :multiplication impossible!\n");
               A=LIBERERESPACE(A,L1);
               return 1;}
    int**B = ALLOUERESPACE(L2,C2);
    SAISIRMATRICE(B,L2,C2);
    
    
    int**R =PRODUITMATRICE(A,B,L1,C1,C2);
    printf("\n -----RESULTAT DU PRODUIT \n");
    AFFICHERMATRICE(R,L1,C2);
    
    A=LIBERERESPACE(A,L1);
    B=LIBERERESPACE(B,L2);
    R=LIBERERESPACE(R,L1);
    
    printf("\n ------memoire libere avec succes . fin de programme \n");
    return 0;}
