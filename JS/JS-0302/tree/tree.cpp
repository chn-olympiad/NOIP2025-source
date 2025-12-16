#define F(a,b,c) for(ll a=b;a<=ll(c);a++)
#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll N=5555,mod=1000000007;
ll C,T,n,m;
pair<ll,ll>a[N];
ll pos[N][3],tp[N<<1],pos1[N<<1],pos2[N<<1],num[N<<1];
vector<ll>buys;
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--) {
        scanf("%lld%lld",&n,&m);
        F(i,2,n) {
            scanf("%lld",&a[i].first);
        }
        cout<<n*(n+1)/2<<endl;
    }
}
