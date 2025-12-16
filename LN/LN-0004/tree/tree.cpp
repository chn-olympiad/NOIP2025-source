#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int T,n,m,a[N],b[N],ans;
vector<int>e[N];
int read(){
    int k=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
        ch=getchar();
    while(ch>='0'&&ch<='9')
        k=k*10+ch-'0',ch=getchar();
    return k;
}
void dfs2(int x){
    b[a[x]]++;
    for(int i:e[x])
        dfs2(i);
}
int query(){
    int res=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n;j++)
            b[j]=0;
        dfs2(i);
        for(int j=0;j<=n;j++){
            if(!b[j]){
                res+=j;
                break;
            }
        }
    }
    return res;
}
void dfs(int x){
    if(x==n+1){
        ans=max(ans,query());
        return;
    }
    for(int i=0;i<n;i++){
        a[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int x;
    T=read();
    while(T--){
        n=read(),m=read();
        for(int i=2;i<=n;i++){
            x=read();
            e[x].push_back(i);
        }
        ans=0;
        dfs(1);
        printf("%lld\n",ans);
        for(int i=1;i<=n;i++)
            e[i].clear();
    }
    return 0;
}