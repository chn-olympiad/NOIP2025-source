#include <bits/stdc++.h>

#define int long long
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

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int T=1,C=0;
    //cin >> C;
    //cin >> T;
    while(T--) ZakYF(C);

    return 0;
}

const int N=1e5+10;

int n,m,x[N],y[N],mn,ans,sum;

void inline ZakYF(int C){
    cin >> n >> m;
    rep(i,1,n) cin >> x[i] >> y[i];
    mn=x[1]+y[1];
    rep(i,2,n) mn=min(x[i]+y[i],mn);
    sort(x+1,x+1+n);
    rep(i,0,n){
        sum+=x[i];
        if(sum>m) break;
        ans=max(ans,i+(m-sum)/mn*2);
    }
    cout << ans << endl;
}