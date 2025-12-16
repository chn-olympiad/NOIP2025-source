#include<bits/stdc++.h>
#define vi vector<int>
#define pii pair<int,int>
#define pb push_back
#define sz(a) ((int)a.size())
#define all(a) a.begin(),a.end()
#define rept(i,a,b) for(int i=(a);i<(b);i++)
#define rep(i,n) rept(i,0,n)
#define re return
#define il inline
#define db double
#define ld long db
#define F first
#define S second
#define int long long
using namespace std;
template<typename T>void Mx(T &a,T b){if(a<b)a=b;}
template<typename T>void Mi(T &a,T b){if(a>b)a=b;}
const int MOD=998244353,INF=1000000000000000000;
void FIO(string s){
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
void run(){
    int n,m;
    cin>>n>>m;
    vi v;
    int mi=INF;
    rep(i,n){
        int x,y;cin>>x>>y;
        v.pb(x);Mi(mi,x+y);
    }
    sort(all(v));
    int ans=(m/mi)*2;
    rep(i,n){
        m-=v[i];
        if(m>=0)Mx(ans,i+1+(m/mi)*2);
    }
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    FIO("candy");
    int T=1;
    // cin>>T;
    while(T--)run();
    re 0;
}