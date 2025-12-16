#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=1e5+5;
int v[maxn][2],n;
ll m,cst[maxn];
void sov1(){
    ll num=1e10;
    for(int i=1;i<=n;i++){
        if(num>v[i][0]) num=v[i][0];
    }
    printf("%lld",m/num);
}
void sov2(){
    ll num=2*m/(v[1][0]+v[1][1]);
    if(m-1ll*num*(v[1][0]+v[1][1])>v[1][0]) num++;
    printf("%lld",num);
}
void sov3(){
    ll num=0;
    bool op=true;
    if(cst[1]>cst[2]){
        num=cst[1];
        if(cst[1]%2){
            if(m-(cst[1]-v[1][1])*(v[1][0]+v[1][1])>v[2][0]+v[2][1]) num++;
            else if(m-(cst[1]-v[1][1])*(v[1][0]+v[1][1])-v[1][1]>v[2][0]) num++;
        }else{
            if(m-cst[1]*(v[1][0]+v[1][1])>v[2][0]+v[2][1]) num++;
            else if(m-cst[1]*(v[1][0]+v[1][1])>v[2][0]) num++;
        }
    }else if(cst[1]<cst[2]){
        num=cst[2];
        if(cst[2]%2){
            if(m-(cst[2]-v[2][1])*(v[2][0]+v[2][1])>v[1][0]+v[1][1]) num++;
            else if(m-(cst[2]-v[2][1])*(v[2][0]+v[2][1])-v[2][1]>v[2][0]) num++;
        }else{
            if(m-cst[2]*(v[2][0]+v[2][1])>v[1][0]+v[1][1]) num++;
            else if(m-cst[2]*(v[2][0]+v[2][1])>v[1][0]) num++;
        }
    }
    else{
        num=cst[1];
        if(cst[1]%2){
            if(m-(cst[1]-v[1][1])*(v[1][0]+v[1][1])>v[2][0]+v[2][1]) op=false;
            else if(m-(cst[1]-v[1][1])*(v[1][0]+v[1][1])-v[1][1]>v[2][0]) op=false;
        }else{
            if(m-cst[1]*(v[1][0]+v[1][1])>v[2][0]+v[2][1]) op=false;
            else if(m-cst[1]*(v[1][0]+v[1][1])>v[2][0]) op=false;
        }
        if(cst[2]%2){
            if(m-(cst[2]-v[2][1])*(v[2][0]+v[2][1])>v[1][0]+v[1][1]) op=false;
            else if(m-(cst[2]-v[2][1])*(v[2][0]+v[2][1])-v[2][1]>v[2][0]) op=false;
        }else{
            if(m-cst[2]*(v[2][0]+v[2][1])>v[1][0]+v[1][1]) op=false;
            else if(m-cst[2]*(v[2][0]+v[2][1])>v[1][0]) op=false;
        }
    }
    if(!op) printf("%lld",num+1);
    else printf("%lld",num);
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    bool ju=true;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&v[i][0],&v[i][1]);
        if(v[i][0]!=v[i][1]) ju=false;
    }
    for(int i=1;i<=n;i++){
            cst[i]=2*m/(v[i][0]+v[i][1]);
            if(m-1ll*cst[i]*(v[i][0]+v[i][1])>v[i][0]) cst[i]++;
    }
    if(ju) sov1();
    else if(n==1) sov2();
    else if(n==2) sov3();
    else sov1();
    return 0;
}
