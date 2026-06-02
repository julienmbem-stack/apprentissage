#include <stdio.h>
#include <stdlib.h>
typedef struct {
    int numerateur;
    int denominateur;

} fraction;
int pgcd (int a ,int b){
    int temp, r;
    if(a<b){
        temp = a;
        a = b;
        b = temp;
    }
    while (b!=0){
            r = a%b;
            a = b;
            b =a;
    }
    return a;
}
fraction simplifier (fraction f){
    fraction r ;
    r.denominateur = f.denominateur/pgcd(f.numerateur,f.denominateur);
    r.numerateur = f.numerateur/pgcd(f.numerateur,f.denominateur);
    return r;


}

fraction multiplier(fraction t ,fraction m){
    fraction r;
    r.denominateur = t.denominateur * m.denominateur;
    r.numerateur = t.numerateur * m.numerateur;
    r = simplifier(r);
    return r;
}
fraction diviser (fraction o, fraction p){
    fraction e;
    fraction null;
    null.denominateur=1;
    null.numerateur=0;
    int fr;
    if(p.numerateur ==0){
        printf("la division est impossible");
        return null;
    }
    fr=p.denominateur;
    p.numerateur=p.denominateur;
    p.numerateur =fr;
    e=simplifier(multiplier(o,p));
    return e;

}
fraction lirefraction(){
    fraction f;
    printf("le numerateur de la fraction est : ");
    scanf("%d",&f.numerateur);

        while (f.denominateur == 0){
        printf("le denominateur de la fraction : ");
        scanf("%d",&f.denominateur);
        if(f.denominateur == 0){
            printf("ATTENTION LE DENOMINATEUR DPOT ETRE NON NUL\n");
        }
        }




return f;
}
int main(){
    int i;
    fraction prd , div;
    fraction tab[5];
    div.denominateur = 1;
    div.numerateur = 0;
    prd.denominateur = 1;
    prd.numerateur = 1;

    for(i = 0;i<5; i++){
        printf("fraction numero %d\n",i + 1);
        tab[i]= lirefraction();
        div = diviser(div,tab[i]);
        prd = multiplier(prd,tab[i]);

    }
    printf("la division des fraction rntier est : %d/%d\n",div.numerateur ,div.denominateur);
    printf("le produit des fraction entier est : %d/%d\n",prd.numerateur,prd.denominateur);
    return 0;

}


















