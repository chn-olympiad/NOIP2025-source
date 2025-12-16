#include <bits/stdc++.h>
using namespace std;
int t,n,m,tp,head[8005],son[8005],ans;
struct node{
    int v,nxt;
}a[8005];
void add(int u,int v){
    a[++tp].v=v;
    a[tp].nxt=head[u];
    head[u]=tp;
}
void dps(int u){
    int ex=0;
    bool pd=0,pd2=0;
    for(int p1=head[u];p1;p1=a[p1].nxt){
        dps(a[p1].v);
        if(!head[a[p1].v]){
            ex++;
            if(!pd)ans++,pd=1;
        }else{
            son[u]=max(son[u],son[a[p1].v]+1);
            if(pd&&!pd2)ans--,pd2=1;
        }
    }
    son[u]+=ex;
}
long long read(){
    int f=1;
    long long x=0;
    char ch=getchar_unlocked();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar_unlocked();
    }
    while(ch<='9'&&ch>='0')x=x*10+ch-'0',ch=getchar_unlocked();
    return x*f;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    t=read();
    while(t--){
        n=read(),m=read();
        for(int i=2,x;i<=n;i++){
            x=read();
            add(x,i);
        }
        dps(1);
        for(int i=1;i<=n;i++)
            if(son[i])ans+=son[i]+1;
        cout<<ans<<'\n';
        memset(a,0,sizeof a);
        memset(head,0,4*n+4);
        memset(son,0,4*n+4);
        tp=ans=0;
    }
    return 0;
}
