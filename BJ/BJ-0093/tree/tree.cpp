#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m;
vector<ll> vec[8001];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >>t;
    while(t--){
        cin >>n >>m;
        for(int i=1;i<=n;i++) vec[i].clear();
        for(int i=2;i<=n;i++){
            ll op;
            cin >>op;
            vec[op].push_back(i);
        }
        if(m==2){
            if(n==1) cout <<"1\n";
            else cout <<n+1 <<'\n';
        }
    }
    return 0;
}
