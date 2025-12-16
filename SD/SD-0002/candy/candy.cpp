#include<bits/stdc++.h>
using namespace std;
bool MBG;
#define vec vector
#define pb push_back
#define eb emplace_back
#define siz(a) ((int)((a).size()))
#define all(a) (a).begin(),(a).end()
#define pii pair<int,int>
#define x first
#define y second
#define mp make_pair
#define exc(e) if(e)continue;
#define stop(e) if(e)break;
#define ret(e) if(e)return;
#define deb(v) cerr<<#v<<'='<<(v)<<"; "
#define debl(v) cerr<<#v<<'='<<(v)<<";\n"
#define inf (long long)(1.1e18)
#define int long long
template<class T>bool Min(T &x,const T &y){return x>y?x=y,1:0;}
template<class T>bool Max(T &x,const T &y){return x<y?x=y,1:0;}
const int mod=998244353;
void Add(int &x,const int &y){x=x+y<mod?x+y:x+y-mod;}
int fpm(int x,int y){int ans=1;for(;y;y>>=1,(x*=x)%=mod)if(y&1)(ans*=x)%=mod;return ans;}

int n,m;
pii a[100010];
void work(){
    cin>>n>>m;
    int mn=inf;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        Min(mn,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1);
    int ans=0,s=0;
    for(int i=0;i<=n;i++){
        if(i)s+=a[i].x;
        if(s<=m)Max(ans,i+(m-s)/mn*2);
    }
    cout<<ans<<'\n';
}
bool MED;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),
    cin.tie(0),cout.tie(0);
    int T=1;while(T--)work();
    // cerr<<"DEBUG INFORMATION: MEMORY "<<fixed<<setprecision(2)<<abs(&MBG-&MED)/1024.0/1024<<" MB\n";
}
/*
- CONTINUE, NON-STOPPING, FOR THE FAITH
- START TYPING IF YOU DON'T KNOW WHAT TO DO
- STOP TYPING IF YOU DON'T KNOW WHAT YOU'RE DOING

-std=c++14 -O2 -Wall
-fsanitize=address,undefined
*/