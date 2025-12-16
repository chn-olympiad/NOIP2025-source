#include <bits/stdc++.h>
#define ll long long
using namespace std;

inline ll read(){
    ll x=0;char c=getchar();
    while (!isdigit(c))c=getchar();
    while (isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return x;
}
vector<ll> vct[8005];
vector<vector<int>> dp[8005],pre[8005],tmp;
ll sz[8005];

void dfs(ll root,ll fa){
    sz[root]=1;
    for (ll i:vct[root]){
        if (i!=fa){
            dfs(i,root);
            sz[root]+=sz[i];
        }
    }
}

void dfs2(ll root,ll fa){
    ll ss=1;
    dp[root].resize(sz[root]+1);
    for (ll i=0;i<=sz[root];i++)dp[root][i].resize(sz[root]+1);
    for (ll j=0;j<=sz[root];j++){
        for (ll k=0;k<=sz[root];k++){
            dp[root][j][k]=-1e9;
        }
    }
    pre[root]=dp[root];
    dp[root][1][0]=0;
    dp[root][0][1]=0;
    for (ll j=0;j<=ss;j++){
        for (ll k=0;k<=ss;k++){
            if (j)
            pre[root][j][k]=max(dp[root][j][k],pre[root][j-1][k]);
            else
            pre[root][j][k]=dp[root][j][k];
        }
    }
    /*
    sort(vct[root].begin(),vct[root].end(),[](ll a,ll b){
        return sz[a]>sz[b];
    });*/
    for (ll i:vct[root]){
        if (i!=fa){
            dfs2(i,root);
            tmp.resize(ss+sz[i]+1);
            for (ll j=0;j<=ss+sz[i];j++)tmp[j].resize(ss+sz[i]+1);
            for (ll j=0;j<=ss+sz[i];j++){
                for (ll k=0;k<=ss+sz[i];k++){
                    tmp[j][k]=-1e9;
                }
            }
            for (ll j=0;j<=ss;j++){
                for (ll k=0;j+k<=ss;k++){
                    if (dp[root][j][k]<0)continue;
                    for (ll w=0;w<=sz[i];w++){
                        tmp[j][w+k]=max(tmp[j][w+k],dp[root][j][k]+pre[i][min(sz[i],j)][w]);
                    }
                }
            }
            for (ll j=0;j<=sz[i];j++){
                for (ll k=0;j+k<=sz[i];k++){
                    if (dp[i][j][k]<0)continue;
                    for (ll w=0;w<=ss;w++){
                        tmp[j][w+k]=max(tmp[j][w+k],dp[i][j][k]+pre[root][min(ss,j)][w]);
                    }
                }
            }
            for (ll j=0;j<=ss+sz[i];j++){
                for (ll k=0;k<=ss+sz[i];k++){
                    dp[root][j][k]=tmp[j][k];
                }
            }
            for (ll j=0;j<=sz[i]+ss;j++){
                for (ll k=0;k<=sz[i]+ss;k++){
                    if (j)
                    pre[root][j][k]=max(dp[root][j][k],pre[root][j-1][k]);
                    else
                    pre[root][j][k]=dp[root][j][k];
                }
            }
            ss+=sz[i];
        }
    }

    for (ll j=0;j<=ss;j++){
        for (ll k=0;k<=ss;k++){
            if (dp[root][j][k]>=0)
            dp[root][j][k]+=j;
        }
    }

    for (ll j=0;j<=ss;j++){
        for (ll k=1;j+k<=ss;k++){
            dp[root][j+1][k-1]=max(dp[root][j+1][k-1],dp[root][j][k]+1);
        }
    }
    for (ll j=0;j<=ss;j++){
        for (ll k=0;k<=ss;k++){
            if (j)
            pre[root][j][k]=max(dp[root][j][k],pre[root][j-1][k]);
            else
            pre[root][j][k]=dp[root][j][k];
        }
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    ll t;
    cin >> t;
    while (t--){
        ll n,m;
        cin >> n >> m;
        for (ll i=2;i<=n;i++){
            ll x;
            cin >> x;
            vct[x].push_back(i);
        }
        dfs(1,0); //cerr<<ss<<endl;
        dfs2(1,0);
        int ans=0;
        for (ll i=0;i<=n;i++){
            ans=max(ans,dp[1][i][0]);
        }
        cout<< ans<<"\n";
        for (ll i=1;i<=n;i++)vct[i].clear();
    }
    return 0;
}
/*
ma de
wan dan le, da zha le
gen ben bu hui zuo
*/
