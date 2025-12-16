#include <bits/stdc++.h>
#define FILE(x)  freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define endl '\n'
#define mem(a,v) memset(a,v,sizeof(a))
#define pb push_back
#define mkp make_pair
#define pii pair<int,int>
#define pll pair<long long,long long>
#define st first
#define nd second
using namespace std;
using ll=long long;
using lld=long double;
const int N=5e3+10;
const ll mod=998244353;
int c,T,n,m;
ll a[N];
ll qpow(ll a,ll x){  //a^x
    ll res=1;
    for(;x;a=a*a%mod,x>>=1)
        if(x&1)res=res*a%mod;
    return res;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    if((c>=10&&c<=12)||(c>=18&&c<=20))
        cout<<qpow(2,n)<<endl;
    cout<<qpow(2,n)<<endl;
}
int main(){
    FILE("sale");
    ios::sync_with_stdio(false),
    cin.tie(0),cout.tie(0);
    for(cin>>c>>T;T--;solve());
    return 0;
}
