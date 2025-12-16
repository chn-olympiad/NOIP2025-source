#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,k,n) for (int i=(k);i<=(n);i++)
#define R(i,k,n) for (int i=(k);i>=(n);i--)
#define pu push_back
#define mpr make_pair
#define ins insert
#define mes(a,b) memset(a,b,sizeof a)
const int N=1e4+10;
const int mod=998244353;
vector<int>T[N];
vector<int>vec[N];
int n,t,m,a,b;
int w[N];
int ans=0;
bool p[N];
void dfs(int u,int fa){
    vec[u].pu(u);
    F(i,0,(int)T[u].size()-1){
        int v=T[u][i];
        if (v==fa) continue;
        dfs(v,u);
        F(j,0,(int)vec[v].size()-1) vec[u].pu(vec[v][j]);
    }
}
void mj(int u){
    if (u>n){
        int sum=0;
        F(i,1,n){
            F(j,0,n) p[j]=0;
            F(j,0,(int)vec[i].size()-1){
                p[w[vec[i][j]]]=1;
            }
            F(j,0,n){
                if (!p[j]){
                    sum+=j;
                    break;
                }
            }
        }
        ans=max(ans,sum);
        return;
    }
    F(i,0,n) w[u]=i,mj(u+1);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while (t--){
        cin>>n>>m;
        F(i,1,n) T[i].clear(),vec[i].clear();
        ans=0;
        F(i,2,n){
            cin>>a;
            T[a].pu(i);
        }
        dfs(1,0);
        mj(1);
        cout<<ans<<'\n';
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/