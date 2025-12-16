#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define endl '\n'

const ll MOD=998244353;

ll a[5005];
ll b[5005];
int w[5005];
int idx[5005];
bool k[5005];

bool cmp(int x, int y){
    if(b[x]!=b[y]) return b[x]<b[y];
    else return x<y;
}

ll qpow(ll a, ll b){
    ll ans=1;
    while(b){
        if(b&1){
            ans=(ans*a)%MOD;
        }
        a=(a*a)%MOD;
        b>>=1;
    }
    return ans;
}

int main(){
    freopen("sale.in","r",stdin);
    #ifndef DEBUG
    freopen("sale.out","w",stdout);
    #endif
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<qpow(2, n)<<endl;
    }
    return 0;
}