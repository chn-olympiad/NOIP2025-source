#include <bits/stdc++.h>
using namespace std;
struct Candy{
    int sgl;
    int dbl;
    int now;
};
void Swap(int *s,int p,int q){
    int tmp=s[p];
    s[p]=s[q];
    s[q]=tmp;
}
void Swap2(Candy *s,int p,int q){
    Candy tmp=s[p];
    s[p]=s[q];
    s[q]=tmp;
}
void qsortnow(Candy *s,int istart,int iend){
    int l=istart,r=iend;
    Candy mid=s[(l+r)/2];
    do{
        while(s[l].now<mid.now){l++;}
        while(s[r].now>mid.now){r--;}
        if(l<=r){
            Swap2(s,l,r);
            l++;
            r--;
        }

    }while(l<=r);
    if(r>istart){qsortnow(s,istart,r);}
    if(l<iend){qsortnow(s,l,iend);}
}
void qsortadd(Candy *s,int istart,int iend){
    int l=istart,r=iend;
    Candy mid=s[(l+r)/2];
    do{
        while(s[l].sgl+s[l].dbl<mid.sgl+mid.dbl){l++;}
        while(s[r].sgl+s[r].dbl>mid.sgl+mid.dbl){r--;}
        if(l<=r){
            Swap2(s,l,r);
            l++;
            r--;
        }

    }while(l<=r);
    if(r>istart){qsortadd(s,istart,r);}
    if(l<iend){qsortadd(s,l,iend);}
}
int main()
{
    freopen("candy.in","r",stdin);     //CCF be kind to me QWQ
    freopen("candy.out","w",stdout);   //candy over 70 => bx CCF
    int n;                             //it has been my best trying
    unsigned long long m;              //meet at province select
    cin>>n>>m;
    unsigned long long num=0;
    Candy *s=new Candy[n];
    for(int i=0;i<=n-1;i++){
        scanf("%d%d",&s[i].sgl,&s[i].dbl);
        s[i].now=s[i].sgl;
    }
    qsortadd(s,0,n-1);
    int addmin=s[0].sgl+s[0].dbl;
    qsortnow(s,0,n-1);
    int tmpa=0;
    while(s[tmpa].now<addmin/2){
        m-=s[tmpa].now;
        s[tmpa].now=s[tmpa].sgl+s[tmpa].dbl-s[tmpa].now;
        num++;
        tmpa++;
    }
    num+=2*(m/addmin);
    m=m%addmin;
    qsortnow(s,0,n-1);
    int tmp=0;
    while(m>=s[tmp].now){
        m-=s[tmp].now;
        tmp++;
        num++;
    }
    cout<<num;
    return 0;
}
