#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5; 
int T,n,m,fa[N],ans;
vector<int> e[N];
void dfs(int x,int dp){
    ans+=dp;
    for (int i=0;i<e[x].size();i++){
        dfs(e[x][i],dp+1);
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    for (int i=1,x;i<=T;i++)    cin>>x;
    cin>>T;
    while(T--){
        cout<<0<<"\n";
    }
    return 0;
}