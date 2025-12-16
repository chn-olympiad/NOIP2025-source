#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int t,n,m;
vector<int>mp[8005];
int p[8005],dep[8005],down=0,a[8005];
int ans=0;
bool cmp(int x,int y){
    return mp[x].size()>mp[y].size();
}
void dfs(int u){
    if(mp[u].size()==1&&dep[u]>0){
        a[u]=a[p[u]]+1;
        if(a[u]==0)ans++;
        a[p[u]]++;
        return ;
    }
    else{
        sort(mp[u].begin(),mp[u].end(),cmp);
        for(int &v:mp[u]){
            if(v!=p[u]){
                dfs(v);
            }
        }
        for(int &v:mp[u]){
            if(v!=p[u]){
                a[u]=max(a[u],a[v]);
            }
        }
        a[u]++;
        ans=ans+a[u]+1;
    }
}
int ma[8005][8005],sum;
void dfs2(int u){
    for(int i=1;i<=n+10;i++){
        for(int j=1;j<=n+10;j++){
            ma[u][j]=0;
        }
        ma[u][i]|=1;
        for(int &v:mp[u]){
            if(v!=p[u]){
                dfs(v);
                for(int j=1;j<=n+10;j++){
                    ma[u][j]|=ma[v][j];
                }
            }
        }
        for(int j=1;j<=n+10;j++){
            if(ma[u][j]==0){
                sum+=j;
                break;
            }
        }
        if(u==1)ans=max(ans,sum),sum=0;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            mp[i].clear();
            a[i]=-1;
        }
        ans=0;
        for(int i=1;i<n;i++){
            int x;cin>>x;
            p[i+1]=x;
            dep[i+1]=dep[x]+1;
            mp[i+1].push_back(x);
            mp[x].push_back(i+1);
        }
        if(n<20){
            for(int i=1;i<=n+10;i++){
                for(int j=1;j<=n+10;j++){
                    ma[i][j]=0;
                }
            }
            sum=0;
            dfs2(1);
            cout<<ans<<endl;
        }
        else{
            dfs(1);
            cout<<ans<<endl;
        }
    }
    return 0;
}