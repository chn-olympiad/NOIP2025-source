#include<bits/stdc++.h>
using namespace std;

const int N=8005;
int n,m,f[N];
vector<int>e[N];

void solve(){
    cin>>n>>m;
    for(int i=1;i<n;i++){
        cin>>f[i];
        e[ f[i] ].push_back(i);
    }
    if(n==1){
        cout<<"1\n";
        return;
    }
    if(m==2)cout<<n+1<<'\n';
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;cin>>T;
    while(T--)solve();
}
