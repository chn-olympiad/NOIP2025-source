#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m,a[N],res,d[N];
vector<int> t[N];
void ddfs(int x){
    for(auto i:t[x]){
        ddfs(i);
        d[x]=max(d[x],d[i]+1);
    }
    if(d[x]==0) d[x]=1;
    res+=d[x];
}
bitset<N> v[N];
int c[N],sum;
void calc(int x){
    for(auto i:t[x]){
        calc(i);
        v[x]|=v[i];
    }
    v[x][c[x]]=1;
    for(int i=0;i<=n;++i){
        if(!v[x][i]){
            sum+=i;
            // cout<<x<<" "<<i<<"\n";
            return;
        }
    }
}
void dfs(int st){
    if(st>n){
        sum=0;
        for(int i=1;i<=n;++i){
            v[i].reset();
        }
        calc(1);
        res=max(res,sum);
        return;
    }
    for(int i=0;i<n;++i){
        c[st]=i;
        dfs(st+1);
    }
}
void solve(){
    cin>>n>>m;
    res=0;
    for(int i=1;i<=n;++i){
        t[i]=vector<int>();
        d[i]=0;
    }
    for(int i=2;i<=n;++i){
        cin>>a[i];
        t[a[i]].push_back(i);
    }
    if(n<=7){
        dfs(1);
        cout<<res<<"\n";
        return;
    }
    if(m==1){
        cout<<n+1<<"\n";
        return;
    }
    ddfs(1);
    cout<<res<<"\n";
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}