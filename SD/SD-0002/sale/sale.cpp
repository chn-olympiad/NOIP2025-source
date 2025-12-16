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

int n,m,a[5010],A[5010][5010],pw2[5010];
void prework(){
    for(int i=0;i<=5000;i++){
        pw2[i]=!i?1:(pw2[i-1]*2%mod);
        A[i][0]=1;
        for(int j=1;j<=i;j++){
            A[i][j]=(A[i-1][j-1]+A[i-1][j])%mod;
        }
    }
}
int C(int n,int m){
    return n<m||m<0?0:A[n][m];
}
void work(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1,greater<int>());
    int ans=0;
    a[n+1]=0;
    for(int x=1;x<=n;x++){
        int z=x+1;
        for(int y=1;y<x;y++){
            if(a[y]<2*a[x]){
                while(z<=n&&a[z]>a[y]-a[x]-1)++z;
                int f=a[y]!=a[x];
                int a=y-1,b=x-y-1,res=C(a+b,m-2-a);
                if(z<=n){
                   (ans+=res*(pw2[n-z+1]+mod-1))%=mod;
                }
                if(f){
                    (ans+=res)%=mod;
                }
            }
        }
    }
    ans=(fpm(2,n)+mod-ans)%mod;
    cout<<ans<<'\n';
}
bool MED;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    prework();
    ios::sync_with_stdio(0),
    cin.tie(0),cout.tie(0);
    int c,T=1;cin>>c>>T;while(T--)work();
    cerr<<"DEBUG INFORMATION: MEMORY "<<fixed<<setprecision(2)<<abs(&MBG-&MED)/1024.0/1024<<" MB\n";
}
/*
- CONTINUE, NON-STOPPING, FOR THE FAITH
- START TYPING IF YOU DON'T KNOW WHAT TO DO
- STOP TYPING IF YOU DON'T KNOW WHAT YOU'RE DOING

-std=c++14 -O2 -Wall
-fsanitize=address,undefined
*/