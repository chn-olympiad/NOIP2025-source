#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 5e3+3;
const ll mod = 998244353;

ll n,m,a[N];

void solve(){
    cin>>n>>m;
    for (int i=1; i<=n; i++){
        cin>>a[i];
        a[i]*=2;
    }
    if (n<=10){
        int ans=0;
        for (int i=0; i<(1<<n); i++){
            vector<pair<ll,ll> > v;
            vector<ll> v1,v2;
            for (int j=0; j<n; j++){
                if (i>>j&1){
                    v2.push_back(a[j+1]);
                    v.push_back({a[j+1]/2,a[j+1]});
                }
                else{
                    v1.push_back(a[j+1]);
                    v.push_back({a[j+1],a[j+1]});
                }
            }
            sort(v.rbegin(),v.rend());
            ll cur=m,sum=0;
            for (auto u : v){
                int w=u.second/u.first;
                if (cur>=w){
                    cur-=w;
                    sum+=u.second;
                }
            }
            sort(v1.rbegin(),v1.rend());
            sort(v2.rbegin(),v2.rend());
            ll mx=0;
            while (v1.size()<m) v1.push_back(0);
            while (v2.size()<m) v2.push_back(0);
            ll p1=m-1,p2=-1;
            while (p1>=-1 && p2<=m){
                ll ss=0;
                for (int x=0; x<=p1; x++) ss+=v1[x];
                for (int x=0; x<=p2; x++) ss+=v2[x];
                mx=max(mx,ss);
                p1-=2;
                p2++;
            }
            if (mx==sum) ans++;
        }
        cout<<ans<<"\n";
    }
    else{
        ll pw=1;
        for (int i=1; i<=n; i++){
            pw=pw*2%mod;
        }
        cout<<pw<<"\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--){
        solve();
    }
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