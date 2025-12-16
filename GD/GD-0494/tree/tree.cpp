#include<bits/stdc++.h>
#define N 8005
using namespace std;
int n,m,fa[N],a[N];
struct edge{
    int nxt,to;
}e[N<<1];
vector<int>G[N];
bitset<N>cnt;
void calc(int x){
    cnt[a[x]]=0;
    for(int v:G[x])
        calc(v);
}
int ans=0;
void dfs(int x){
    if(x>n){
        int res=0;
        for(int i=1;i<=n;i++){
            cnt.set();
            calc(i);
            res+=cnt._Find_first();
        }
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<=n;i++){
        a[x]=i;
        dfs(x+1);
    }
}
double Rand(){return rand()/RAND_MAX;}
int ans1[N],now[N];
int ccc(){
    int res=0;
    for(int i=1;i<=n;i++)
        a[i]=now[i];
    for(int i=1;i<=n;i++){
        cnt.set();
        calc(i);
        res+=cnt._Find_first();
    }
    if(ans<res){
        for(int i=1;i<=n;i++)
            ans1[i]=now[i];
        ans=res;
    }
    return res;
}
void SA(){
    double T=10000;
    int now1=ans;
    for(int i=1;i<=n;i++)
        now[i]=ans1[i];
    while(T>1e-2){
        int x=rand()%n+1,y=rand()%n;
        int tmp=now[x];
        now[x]=y;
        int nxt=ccc();
        double de=nxt-now1;
        if(de>0||exp(de/T)>Rand())now1=nxt;
        else now[x]=tmp;
        T*=0.98;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    srand(time(0));
    int T;
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
            G[i].clear();
        for(int i=2;i<=n;i++){
            scanf("%d",&fa[i]);
            G[fa[i]].push_back(i);
        }
        if(n<=7){
            ans=0;
            dfs(1);
            printf("%d\n",ans);
        }else{
            ans=0;
            for(int i=1;i<=n;i++)
                ans1[i]=rand()%n;
            ans=ccc();
            for(int i=1;i<=100;i++)SA();
            printf("%d\n",ans);
        }
    }
}