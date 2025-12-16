#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t;
ll n,m;
ll a;
vector<ll>g[8005];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>a;
            g[i].push_back(a);
        }
        if(m==1){
            cout<<1<<endl;
            continue;
        }else if(m==2){
            cout<<n+2<<endl;
            continue;
        }
    }
    return 0;
}
