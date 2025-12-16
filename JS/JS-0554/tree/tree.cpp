#include <bits/stdc++.h>
using namespace std;
int T,n,m,s[8005],f[1005][1005],g[1005][1005];
int tf[5][8005],tg[5][8005];
vector<int>v[8005];
void dfs(int x){
    s[x]=1;
    for(auto i:v[x])dfs(i);
    tf[0][1]=1;
    tg[0][1]=0;
    for(auto i:v[x]){
        for(int k=s[x];k>=0;k--){
            int tmp=-1e9,tmp2=-1e9,tmp3=-1e9,tmp4=-1e9,tmp5=-1e9;
            for(int j=s[i];j>=0;j--){
                tmp=max(tmp,tg[0][k]+f[i][j]+j);
                tmp2=max(tmp2,tg[1][k]+f[i][j]);
                tmp3=max(tmp3,tg[0][k]+f[i][j]);
                tmp4=max(tmp4,tf[1][k]+f[i][j]);
                tmp5=max(tmp5,tf[0][k]+f[i][j]);
                tf[1][k+j]=max(tf[1][k+j],tf[1][k]+g[i][j]+j);
                tf[1][k+j]=max(tf[1][k+j],tf[0][k]+f[i][j]+j);
                tf[0][k+j]=max(tf[0][k+j],tf[0][k]+g[i][j]+j);

                tg[1][k+j]=max(tg[1][k+j],tg[1][k]+g[i][j]);
                tg[0][k+j]=max(tg[0][k+j],tg[0][k]+g[i][j]);
            }
            tg[1][k]=max(tg[1][k],tmp);
            tg[1][k]=max(tg[1][k],tmp2);
            tg[0][k]=max(tg[0][k],tmp3);
            tf[1][k]=max(tf[1][k],tmp4);
            tf[0][k]=max(tf[0][k],tmp5);
        }
        s[x]+=s[i];
    }
    // cout<<x<<": ";
    for(int i=0;i<=s[x];i++){
        f[x][i]=max(tf[0][i],tf[1][i]);
        g[x][i]=max(tg[0][i],tg[1][i]);
        tf[0][i]=tg[0][i]=tf[1][i]=tg[1][i]=-1e9;
        // cout<<f[x][i]<<' ';
    }
    // cout<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            v[i].clear();
            for(int j=0;j<=n;j++)f[i][j]=g[i][j]=-1e9;
        }
        for(int i=0;i<=1;i++){
            for(int j=0;j<=n;j++)tf[i][j]=tg[i][j]=-1e9;
        }
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            v[x].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=0;i<=n;i++)ans=max(ans,max(f[1][i],g[1][i]));
        cout<<ans<<endl;
    }
    return 0;
}