#include <bits/stdc++.h>
#define int long long
#define MAXN 20
using namespace std;
typedef struct node{
    int snum;
    int son[MAXN];
    int value;
} node;
node tr[MAXN];
int p[MAXN];
int re(){
    int x=0; char ch=getchar();
    while(ch<'0'||ch>'9') ch=getchar();
    while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch-'0'),ch=getchar();
    return x;
}
int n,m;
int sum=0;
int dfs(int u){
    int ret=0;
    ret=1<<tr[u].value;
    for(int i=1;i<=tr[u].snum;i++){
        int v=tr[u].son[i];
        ret|=dfs(v);
    }
    //Oh it's lucky that I have learned embedded and I know the popcount function
    //bitwise black magic
    sum+=__builtin_popcount(((~ret)&(-(~ret)))-1);
    return ret;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;t=re();
    while(t--){
    /*point start*/
        int ans=0;
        n=re();m=re();
        for(int i=1;i<=n;i++) tr[i].snum=0;
        for(int i=2;i<=n;i++){
            int fafafa;fafafa=re();
            tr[fafafa].son[++tr[fafafa].snum]=i;
        }
        p[0]=1;
        for(int i=1;i<=n;i++){
            p[i]=p[i-1]*n;
        }
        for(int plan=0;plan<p[n];plan++){
            for(int i=1;i<=n;i++){
                tr[i].value=(plan%p[i])/p[i-1];
            }
            sum=0;
            dfs(1);
            ans=max(ans,sum);
        }
        cout<<ans<<endl;
    /*point end*/
    }
    return 0;
}
