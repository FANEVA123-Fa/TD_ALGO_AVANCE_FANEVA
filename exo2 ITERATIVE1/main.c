#include <stdio.h>
    long long puissance_lineaire (long long a, int n ){
    long long resultat=1;
    int i =0;

    while (i<n){
        resultat *=a;
        i++;
    }
    return resultat ;
}
int main (){
    long long base ;
    int exposant ;
    printf("entrez la base : ");
    scanf("%lld",&base);
    printf("Entrez l'exposant:");
    scanf("%d",&exposant);
    long long res=puissance_lineaire (base , exposant );
    printf("%lld puissance %d est egale a : %lld\n",base ,exposant);
    return 0;

}




