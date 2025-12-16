#include <bits/stdc++.h>

#define int long long
#define uint unsigned int
#define db double
#define ll long long
#define pii pair<int,int>
#define mp(x,y) make_pair(x,y)
#define fi first
#define se second
#define all(s) s.begin(),s.end()
#define sz(s) ((int)s.size())
#define lowbit(x) (x&-x)
#define pb(x) push_back(x)
#define pf(x) push_front(x)
#define y0 y123
#define y1 y456
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define rep_(i,l,r) for(int i=l;i<r;i++)
#define gcd(x,y) __gcd(x,y)
#define lcm(x,y) ((x)/gcd(x,y)*(y))
#define sq(x) ((x)*(x))
#define endl "\n"


using namespace std;

void inline ZakYF(int C);

signed main(){

    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    srand(time(0));

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    int T=1,C=0;
    //cin >> C;
    //cin >> T;
    while(T--) ZakYF(C);

    return 0;
}

const int N=5e4+10;

int n,q,s[N],a[N],res[N];
multiset<int> st;
vector<int> add[N],del[N];

void inline ZakYF(int C){
    cin >> n;
    rep(i,1,n){
        cin >> a[i];
        s[i]=s[i-1]+a[i];
    }
    cin >> q;
    while(q--){
        int l,r;
        cin >> l >> r;
        rep(i,1,n) add[i].clear(),del[i].clear();
        rep(i,1,n){
            rep(j,i+l-1,min(i+r-1,n)){
                add[i].pb(s[j]-s[i-1]);
                del[j].pb(s[j]-s[i-1]);
            }
        }
        st.clear();
        rep(i,1,n){
            for(int x:add[i]){
                st.insert(x);
            }
            res[i]=*(--st.end());
            for(int x:del[i]){
                st.erase(st.find(x));
            }
        }
        uint ans=0;
        rep(i,1,n) ans^=(uint)res[i]*(uint)i;
        cout << ans << endl;
    }
}