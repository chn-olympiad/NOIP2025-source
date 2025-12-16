#include <bits/stdc++.h>
using namespace std;

const int N=1e5+10;

typedef long long ll;

int n;
ll m;
ll x[N],y[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // freopen("sample.in","r",stdin);
    // freopen("sample.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    
    cin>>n>>m;
    ll minn=1e18;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minn=min(minn,x[i]+y[i]);
    }

    sort(x+1,x+n+1);
    ll maxn=m/minn*2,sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        if(m<sum) break;
        ll cnt=i+(m-sum)/minn*2;
        maxn=max(maxn,cnt);
    }
    cout<<maxn<<'\n';
    return 0;
}