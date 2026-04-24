#include<stdio.h>
#include<stdlib.h>

float res;

void sortie1(float i,float j,float t,float u)
{
        res=i*u*u+j*u+t;
        printf("🥰 f(%g)=%g 🥰\n",u,res);
}

void sortie2(float i,float j,float t)
{
        res=i*t+j;
        printf("🥰 f(%g)=%g 🥰\n",t,res);
}


void calcul(int j,char *t[])
{
        double a,b,c,k;
        if(j!=3)
        {
                printf("🤣 Usage:%s fonction_polynôme_du_2nd_degré valeur_de_x 😘\n",t[0]);
        }
        if(sscanf(t[1],"f(x)=%lfx²+%lfx+%lf",&a,&b,&c)!=3 && sscanf(t[1],"f(x)=%lfx²-%lfx+%lf",&a,&b,&c)!=3 && sscanf(t[1],"f(x)=%lfx²+%lfx-%lf",&a,&b,&c)!=3 && sscanf(t[1],"f(x)=%lfx²-%lfx-%lf",&a,&b,&c)!=3 && (sscanf(t[1],"f(x)=%lfx+%lf",&a,&b)!=2) && (sscanf(t[1],"f(x)=%lfx-%lf",&a,&b)!=2))
        {
                printf("🤣 Erreur dans le 1er argument 🤣\n");
        }
        if(sscanf(t[2],"x=%lf",&k)!=1)
        {
                printf("🤣 Erreur dans le 2nd argument 🤣\n");
        }
        if(sscanf(t[1],"f(x)=%lfx²+%lfx+%lf",&a,&b,&c)==3 || sscanf(t[1],"f(x)=%lfx²-%lfx+%lf",&a,&b,&c)==3 || sscanf(t[1],"f(x)=%lfx²+%lfx-%lf",&a,&b,&c)==3 || sscanf(t[1],"f(x)=%lfx²-%lfx-%lf",&a,&b,&c)==3)
        {
                if(sscanf(t[1],"f(x)=%lfx²+%lfx+%lf",&a,&b,&c)==3)
                {
                        sortie1(a,b,c,k);
                }
                else if(sscanf(t[1],"f(x)=%lfx²-%lfx+%lf",&a,&b,&c)==3)
                {
                        sortie1(a,-b,c,k);
                }
                else if(sscanf(t[1],"f(x)=%lfx²+%lfx-%lf",&a,&b,&c)==3)
                {
                        sortie1(a,b,-c,k);
                }
                else if(sscanf(t[1],"f(x)=%lfx²-%lfx-%lf",&a,&b,&c)==3)
                {
                        sortie1(a,-b,-c,k);
                }
        }
        else if(sscanf(t[1],"f(x)=%lfx+%lf",&a,&b)==2 || sscanf(t[1],"f(x)=%lfx-%lf",&a,&b)==2)
        {
                if(sscanf(t[1],"f(x)=%lfx+%lf",&a,&b)==2)
                {
                        sortie2(a,b,k);
                }
                else if(sscanf(t[1],"f(x)=%lfx-%lf",&a,&b)==2)
                {
                        sortie2(a,-b,k);
                }
        }
}


int main(int j,char *t[])
{
        calcul(j,t);
        return 0;
}
        
        
            

