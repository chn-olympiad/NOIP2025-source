#include <bits/stdc++.h>
using namespace std;
int t,n,m,num[8005],cnt,ans,sum;
vector <int> g[8005];
bool vis[8005][8005],flag[8005];
void dfs2(int x,int fa){
    for (int i=0;i<g[x].size();i++){
        int nu=g[x][i];
        if (nu==fa) continue;
        dfs2(nu,x);
    }
    vis[x][num[x]]=1;
    for (int i=0;i<=n;i++){
        if (vis[x][i]==1){
            vis[fa][i]=1;
        }
    }
}
void dfs1(int x,int fa,int dep){
    //cout<<cnt<<endl;
    cnt++;
    for (int k=0;k<n;k++){
        num[x]=k;
        if (cnt==n) {
            sum=0;
            cnt=0;
            //for (int i=0;i<=n;i++) {
                //for (int j=0;j<=n;j++) vis[i][j]=0;
            //}
            dfs2(1,0);
            for (int i=1;i<=n;i++){
                for (int j=0;j<n;j++){
                    if (!vis[i][j]){
                        sum+=j;
                        break;
                    }
                    //cout<<sum<<"\n";
                }
            }
            ans=max(sum,ans);

        }
        for (int i=0;i<g[x].size();i++){
            int nu=g[x][i];
            if (nu==fa) continue;
            dfs1(nu,x,dep+1);
        }
    }
    //cnt--;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while (t--){
        cin>>n>>m;
        memset(vis,0,sizeof (vis));
        memset(g,0,sizeof (g));
        memset(num,0,sizeof (num));
        cnt=0,ans=0;
        for (int i=2;i<=n;i++){
            int a;
            cin>>a;
            g[i].push_back(a);
            g[a].push_back(i);
        }
        //if (m==1) cout<<n<<"\n";
        //else if (m==2) cout<<n+1<<"\n";
        //else{
        dfs1(1,0,1);
        cout<<ans<<"\n";
        //}
    }
    return 0;
}
