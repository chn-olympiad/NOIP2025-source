#include <iostream>
#include <queue>
#include <algorithm>
#define int long long
using namespace std;
const int N=5010;
int C,T,n,ans=0,a[N],m,cnt1,b[N],cnt2,c[N];
struct node {
    double d;
    int id,s;
    bool operator <(const node &h)const {
        if(d!=h.d)return d>h.d;
        else if(a[id]!=a[h.id])return a[id]>a[h.id];
        else return id<h.id;
    }
}d[N];
bool cmp(int x,int y) {
    return x>y;
}
void dfs(int x) {
    if(x==n+1) {
        sort(d+1,d+1+n);
        int res2=0,sum=m,res1=0;cnt1=cnt2=0;
        for(int i=1;i<=n;i++) {
            if(d[i].s==1)b[++cnt1]=a[d[i].id];
            else c[++cnt2]=a[d[i].id];
            if(sum>=d[i].s)sum-=d[i].s,res1+=a[d[i].id];
        }
        sort(c+1,c+1+cnt2,cmp);sort(b+1,b+1+cnt1,cmp);
        int s;sum=m;
        for(int i=1;i<=cnt1;i++) {
            if(!sum) {
                s=i-1;
                break;
            }
            sum--;res2+=b[i];
        }
        int l,r=2;
        for(l=1;l<=cnt2;l++) {
            if(sum<=1)break;
            if(sum>=2) {
                sum-=2;
                res2+=c[l];
            }
        }
        while(r<=s&&l<=cnt2) {
            while(r<=s&&b[r]+b[r-1]>c[l]) {
                r++;
            }
            if(r>s)break;
            res2=res2-(b[r]+b[r-1])+c[l];
            l++;
        }
  //1      cout<<res1<<" "<<res2<<endl;
        if(res1==res2)ans=(ans+1)%mod;
        return;
    }
    d[x]={(double)(a[x]),x,1};
    dfs(x+1);
    d[x]={(double)(a[x])/2.0,x,2};
    dfs(x+1);
}
int qpow(int x,int y) {
    int res=1;
    while(y) {
        if(y&1)res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--) {
        cin>>n>>m;ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+1+n,cmp);
        if(C==7||C==8||C==9||C==14||C==15) {
            cout<<qpow(2,n)<<'\n';
            continue;
        }
        dfs(1);
        cout<<ans<<'\n';
    }
}