#include<bits/stdc++.h>
#define ll long long
#define cl const long long
#define pb push_back
#define ppb pop_back
using namespace std;
ll t;
ll n,m;
ll tmp;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<n;++i)
            cin>>tmp;
        ll ans=(n+1)*n/2;
        cout<<ans<<'\n';
    }
    return 0;
}