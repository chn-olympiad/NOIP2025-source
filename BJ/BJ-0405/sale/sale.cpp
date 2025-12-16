#include <bits/stdc++.h>
using namespace std;
const int N=5000+10;
const int M=10000+10;
const int mod=998244353;
int c,t,n,m,cnt;
long long suma1,suma2,ans;
struct node{
    int id,a,w;
}cd[N],tmp[N];
bool cmp2(node s1,node s2){
    double por1=(double)(s1.a)/(double)(s1.w);
    double por2=(double)(s2.a)/(double)(s2.w);
    if(por1!=por2) return por1>por2;
    if(s1.a!=s2.a) return s1.a>s2.a;
    return s1.id<s2.id;
}
void calc(long long sum,int lw,int i){
    if(i>=n+1 || lw<=0){
        suma1=max(suma1,sum);
        return ;
    }
    calc(sum,lw,i+1);
    if(lw>=cd[i].w) calc(sum+cd[i].a,lw-cd[i].w,i+1);
}
void check(){
    suma1=0;
    calc(0,m,1);
    for(int i=1;i<=n;i++){tmp[i]=cd[i];}
    sort(tmp+1,tmp+1+n,cmp2);
    int sumw=m;suma2=0;
    for(int i=1;i<=n;i++){
        if(sumw>=tmp[i].w){
            sumw-=tmp[i].w;
            suma2+=tmp[i].a;
        }
    }
    if(suma1==suma2) ans=(ans+1)%mod;
}
void build(int dep){
    if(dep>=n+1){
        check();
        return ;
    }
    cd[dep].w=1;
    build(dep+1);
    cd[dep].w=2;
    build(dep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&cd[i].a);
            cd[i].id=i;
        }
        ans=0;
        build(1);
        printf("%lld\n",ans);
    }
    return 0;
}
