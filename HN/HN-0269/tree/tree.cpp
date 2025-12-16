#include<bits/stdc++.h>
using namespace std;
long long n,m,t,ans,cnt[8005],cnt1[8005]; 
vector<int>f[2][8005],dp[8005];
int dfs(int x){
    if(cnt[x]==0)return -1;
    cnt1[x]=0;
    int re=0;
    for(int i=0;i<cnt[x];i++){
        int z=dfs(f[0][x][i]);
        if(z==-1){
            dp[x].push_back(cnt1[x]);
            cnt1[x]++;
            if(cnt1[x]==1){
                re++;
            }
        }else{
            for(int i=1;i<=cnt1[f[0][x][i]];i++){
                cnt1[x]++;
            }
            cnt1[x]++;
            re+=z+cnt1[x]+1;
        }
    }
    return re;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            f[0][x].push_back(i),f[1][i].push_back(x);
            cnt[x]++;
        }
        ans=dfs(1);
        cout<<ans<<endl;
    }
    return 0;
} 
