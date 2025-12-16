#include<bits/stdc++.h>
// #define int ll
using namespace std;

#define file(a) freopen(#a".in","r",stdin),freopen(#a".out","w",stdout)
#define pb push_back
#define eb emplace_back
#define mkp make_pair
#define fi first
#define se second
#define all(a) (a).begin(),(a).end()

using ll=long long;
using pii=pair<int,int>;
using vi=vector<int>;
using i128=__int128;
using vpi=vector<pii>;

template<typename A,typename B>
bool chkmin(A&x,const B&y){return y<x?(x=y,1):0;}
template<typename A,typename B>
bool chkmax(A&x,const B&y){return x<y?(x=y,1):0;}

int n,m;
int fa[8080];

void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++)cin>>fa[i];
}

signed main(){
    file(tree);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T=1;
    cin>>T;
    while(T--)solve();
    return 0;
}