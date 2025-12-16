#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 1e5+5;

ll n,m,x[N],y[N];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll mn=1e18;
    cin>>n>>m;
    for (int i=1; i<=n; i++){
        cin>>x[i]>>y[i];
        mn=min(mn,x[i]+y[i]);
    }
    sort(x+1,x+1+n);
    ll ans=0,cur=0,cnt=0;
    for (int i=0; i<=n; i++){
        if (i){
            cur+=x[i];
            cnt++;
        }
        ll tmp=m-cur;
        if (tmp<0) continue;
        tmp/=mn;
        ans=max(ans,tmp*2ll+cnt);
    }
    cout<<ans<<"\n";
    return 0;
}

/*
- check int/long long
- check returns for functions
- check special cases
- check the mod
- check the memory limit and test it
- check the array bounds
- check n, m, x, y
- check minor mistakes such as +-1
- be patient and confident
*/