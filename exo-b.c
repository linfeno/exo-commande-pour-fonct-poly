#include<stdio.h>
#include<stdlib.h>
#include<math.h>
float res,def;

void error(float i)
{
        printf("🤣 La fonction f n'est pas continue en x = %f 😘\n",i);
}

void sortie(float i,float j)
{
        res=log(j);
        printf("🥰 f(%f)=%f 🥰\n",i,res);
}

void def1(float i,float j,float t,float u)
{
        def=i*u*u+j*u+t;
        if(def<=0)
        {
                error(u);
        }
        else
        {
                sortie(u,def);
        }
}

void def2(float i,float j,float t)
{
        def=i*t+j;
        if(def<=0)
        {
                error(t);
        }
        else
        {
                sortie(t,def);
        }
}

void calcul(int j,char *t[])
{
        float a,b,c,k;
        if(j!=3)
        {
                printf("🤣🤣 Usage:%s fonction_ln valeur_de_x 😘\n",t[0]);
        }
        if(sscanf(t[1],"f(x)=ln(%fx²+%fx+%f)",&a,&b,&c)!=3 && sscanf(t[1],"f(x)=ln(%fx²-%fx+%f)",&a,&b,&c)!=3 && sscanf(t[1],"f(x)=ln(%fx²+%fx-%f)",&a,&b,&c)!=3 && sscanf(t[1],"f(x)=ln(%fx²-%fx-%f)",&a,&b,&c)!=3 && sscanf(t[1],"f(x)=ln(%fx+%f)",&a,&b)!=2 && sscanf(t[1],"f(x)=ln(%fx-%f)",&a,&b)!=2)
        {
                printf("Erreur dans le 1er argument\n");
        }
        if(sscanf(t[2],"x=%f",&k)!=1)
        {
                printf("Erreur dans le 2nd argument\n");
        }
        if(sscanf(t[1],"f(x)=ln(%fx²+%fx+%f)",&a,&b,&c)==3 || sscanf(t[1],"f(x)=ln(%fx²-%fx+%f)",&a,&b,&c)==3 || sscanf(t[1],"f(x)=ln(%fx²+%fx-%f)",&a,&b,&c)==3 || sscanf(t[1],"f(x)=ln(%fx²-%fx-%f)",&a,&b,&c)==3)
        {
                if(sscanf(t[1],"f(x)=ln(%fx²+%fx+%f)",&a,&b,&c)==3)
                {
                        def1(a,b,c,k);
                }
                else if(sscanf(t[1],"f(x)=ln(%fx²-%fx+%f)",&a,&b,&c)==3)
                {
                        def1(a,-b,c,k);
                }
                else if(sscanf(t[1],"f(x)=ln(%fx²+%fx-%f)",&a,&b,&c)==3)
                {
                        def1(a,b,-c,k);
                }
                else if(sscanf(t[1],"f(x)=ln(%fx²-%fx-%f)",&a,&b,&c)==3)
                {
                        def1(a,-b,-c,k);
                }
        }
        else if(sscanf(t[1],"f(x)=ln(%fx+%f)",&a,&b)==2 || sscanf(t[1],"f(x)=ln(%fx-%f)",&a,&b)==2)
        {
                if(sscanf(t[1],"f(x)=ln(%fx+%f)",&a,&b)==2)
                {
                        def2(a,b,k);
                }
                else if(sscanf(t[1],"f(x)=ln(%fx-%f)",&a,&b)==2)
                {
                        def2(a,-b,k);
                }
        }
}


int main(int j,char *t[])
{
        calcul(j,t);
        return 0;
}
        
        
            

