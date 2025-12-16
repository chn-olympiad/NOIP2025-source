#include<bits/stdc++.h>
using namespace std;
int n,m;
int p[8001];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;++i) cin>>p[i];
        cout<<2*n-1<<'\n';
    }
}