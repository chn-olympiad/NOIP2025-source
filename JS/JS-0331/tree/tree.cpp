#include<bits/stdc++.h>
using namespace std;
int n,m,ans;
int son[8005][8005],s[8005],f[8005],v[8005],order[8005];
int dfs(int x){
    if(s[x]==0){
        return v[x];
    }
    int maxn = -1;
    for(int i=1;i<=s[x];i++){
        maxn=max(maxn,dfs(son[x][i]));
    }
    v[x]=maxn+1;
    return v[x];
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=8000;i++){
            s[i]=0;f[i]=0;v[i]=0;order[i]=0;
        for(int j=1;j<=8000;j++){
            son[i][j]=0;
        }
    }
    ans = 0;
    for(int i=2;i<=n;i++){
        int p;
        cin>>p;
        son[p][++s[p]]=i;
        f[i]=p;
    }
    for(int i=1;i<=n;i++){
        if(s[i]==0){
             v[i]=order[f[i]]++;
             if(v[i]==0)ans++;
        }
    }

    dfs(1);
    for(int i=1;i<=n;i++){
        if(s[i]>0)ans+=v[i]+1;
    }
    printf("%d\n",ans);
    //for(int i=1;i<=n;i++)cerr<<v[i]<<' ';
    //cerr<<"\n";
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}
