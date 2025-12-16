#include<bits/stdc++.h>
using namespace std;

const int N=1e5+10;
const int mod=998244353;

int C,T;

int  n,m;
long long res;

long long f[N];

struct node{
    int a;
    int w;
    int k;
    int i;
    //a yuan
    //w xian
    //k xingjianbi
    //i bianhao
};
node c[N];

bool cmp1(node &x,node &y){
    if(x.k!=y.k)return x.k>y.k;
    if(x.a!=y.a)return x.a>y.a;
    return x.i<y.i;
}

bool cmp2(node &x,node &y){
    return x.i<y.i;
}

long long qiu(int x,int r){
    if(x==n+1)
        return 0;

    long long ress=0;

    if(c[x].w<=r){
            long long t=c[x].a+qiu(x+1,r-c[x].w);
            if(t>ress)ress=t;
    }

    else ress=qiu(x+1,r);

    return ress;
}

int dcount(){//panduan gai fang an shi fou shi ke qiu chu MAX de
    memset(f,0,sizeof f);
    for(int i=1;i<=n;i++)
        for(int j=m;j>=c[i].w;j--)
            f[j]=max(f[j],f[j-c[i].w]+c[i].a);
    //f[m]:lilunMAX
    sort(c+1,c+1+n,cmp1);
    long long t=qiu(1,m);
    sort(c+1,c+1+n,cmp2);
    //YES 1
    //NO 0
    return t>=f[m]?1:0;
}

void dfs(int x){
    if(x==n+1){
        res=(res+dcount())%mod;
        return ;
    }
    c[x].w=1;
    c[x].k=c[x].a*2;
    dfs(x+1);
    c[x].w=2;
    c[x].k=c[x].a;
    dfs(x+1);
}

int main(){

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    scanf("%d%d",&C,&T);

    while(T--){
        res=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&c[i].a);
            c[i].i=i;
        }
        dfs(1);
        printf("%lld\n",res);
    }

    fclose(stdin);
    fclose(stdout);

    return 0;
}
//20fen
