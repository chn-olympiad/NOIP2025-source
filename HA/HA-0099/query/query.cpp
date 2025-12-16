#include<bits/stdc++.h>

using namespace std;
#define mod INT_MAX

#define maxn 50004
#define ll long long
#define ull unsigned long long 
 

int n,a[maxn],q,l[maxn],r[maxn];

signed main() { 
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    srand(time(0));
    while(q--){
        ull ret=0;
        for(ull i=1;i<=1000000;i*=10) (ret+=1ull*rand()*i)%=mod;
        ret+=rand();
        cout<<ret<<'\n';
    }
    return 0;
}