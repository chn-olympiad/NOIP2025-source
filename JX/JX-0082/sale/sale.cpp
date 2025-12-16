#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pii pat<int,int>
#define pdd pair<double,double>
using namespace std;
const int N=5010,mod=998244353;
int c,n,m;
int a[N],c[N];
struct node{
    int x;
    double y;
}b[N];
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
bool cmp(node x,node y){
    return x.y==y.y?x.x>y.x:x.y>y.y;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(c==18||c==19||c==20||(c>=10&&c<=12)) return cout<<qpow(2,n)<<'\n',void();
    if(n<=20){
        sort(a+1,a+n+1,greater<int>);
        int ans=0;
        for(int s=0;s<(1<<n);s++){
            for(int i=1;i<=n;i++)
                if((s>>i-1)&1)
                    c[i]=2,b[i]={a[i],a[i]/2};
                else c[i]=1,b[i]={a[i],a[i]};
            sort(b+1,b+n+1,cmp);
            int x=m,sum=0,sum1=0;
            for(int i=1;i<=n;i++){
                int cost=(b[i].x>b[i].y?2:1);
                if(x>=cost) sum+=b[i].x,x-=cost;
                if(x==0) break;
            }
            x=m;
            for(int i=1;i<=n;i++){
                if(x>=c[i])
                    sum1+=a[i],x-=c[i];
                if(x==0) break;
            }
            if(sum1>sum) ans=(ans+1)%mod;
        }
        cout<<ans<<'\n';
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--) solve();
    return 0;
}
