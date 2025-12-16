#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;

const int N = 3e3+3;

ll n,a[N];
ll dp[N][N],f[N];

struct node {
    ll l,r,v;
};

vector<node> vc[N];
vector<pair<ll,ll> > g[N];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for (int i=1; i<=n; i++){
        cin>>a[i];
    }
    for (int i=1; i<=n; i++){
        ll sum=0;
        for (int j=i; j<=n; j++){
            sum+=a[j];
            vc[j-i+1].push_back({i,j,sum});
        }
    }
    for (int i=1; i<=n; i++){
        for (int j=0; j<=n; j++){
            g[j].clear();
        }
        for (auto u : vc[i]){
            g[u.l].push_back({u.v,1});
            g[u.r+1].push_back({u.v,-1});
        }
        multiset<ll> st;
        st.insert(-1e18);
        for (int j=1; j<=n; j++){
            for (auto u : g[j]){
                if (u.second>0){
                    st.insert(u.first);
                }
                else{
                    st.erase(st.find(u.first));
                }
            }
            dp[i][j]=*st.rbegin();
        }
    }
    int q;
    cin>>q;
    while (q--){
        int L,R;
        cin>>L>>R;
        memset(f,-0x3f,sizeof f);
        for (int i=L; i<=R; i++){
            for (int j=1; j<=n; j++){
                f[j]=max(f[j],dp[i][j]);
            }
        }
        ull ans=0;
        for (int i=1; i<=n; i++){
            ull tmp=i;
            tmp*=(ull)f[i];
            ans^=tmp;
        }
        cout<<ans<<"\n";
    }
    return 0;
}

// Is this the end?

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