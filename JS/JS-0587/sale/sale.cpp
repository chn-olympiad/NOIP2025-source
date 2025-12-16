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

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int T=1,C=0;
    cin >> C;
    cin >> T;
    while(T--) ZakYF(C);

    return 0;
}

const int N=5010,Mod=998244353;

int n,m,a[N];

namespace SubTask1{
    int dp[N<<1];
    pii b[N];
    void inline upd(int& x,int y){
        if(x<y) x=y;
    }
    void inline solve(){
        int ans=0;
        rep_(mask,0,1<<n){
            rep(i,0,n){
                if(mask>>i&1) b[i].fi=a[i]/2,b[i].se=a[i];
                else b[i].fi=b[i].se=a[i];
            }
            sort(b,b+n);
            int sum=m,res=0;
            per(i,n-1,0){
                int cst=b[i].se/b[i].fi;
                if(sum>=cst){
                    res+=b[i].se;
                    sum-=cst;
                }
            }
            memset(dp,0,sizeof(dp));
            rep(i,0,n-1){
                int cst=b[i].se/b[i].fi;
                per(j,m,cst){
                    upd(dp[j],dp[j-cst]+b[i].se);
                }
            }
            if(dp[m]<=res){
                ans++;
            }
        }
        cout << ans << endl;
    }
}
namespace SubTask2{
    void inline solve(){
        int ans=1;
        rep(i,1,n) (ans*=2)%=Mod;
        cout << ans << endl;
    }
}
namespace SubTask3{
    void inline solve(){
        int ans=1,sum=0;
        rep(i,1,n) (ans*=2)%=Mod;
        rep(i,0,n-1) sum+=a[i];
        if(n>=2 && a[0]>a[1]/2 && a[0]<a[1]) ans--;
        cout << ans << endl;
    }
}

void inline ZakYF(int C){
    cin >> n >> m;
    rep_(i,0,n){
        cin >> a[i];
        a[i]*=2;
    }
    sort(a,a+n);
    if(n<=10) SubTask1::solve();
    else if(m==2*n-2) SubTask3::solve();
    else SubTask2::solve();
    
}