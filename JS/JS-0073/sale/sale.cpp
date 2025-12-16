#include<bits/stdc++.h>
#define int long long
#define N 5005
using namespace std;
const int mod=998244353;
int c,T,n,m,ans;
int fac[N],inv[N];
struct node{
    int val,id,rec;
}a[N],b[N];
bool operator<(node x,node y){
    if(x.val!=y.val) return x.val<y.val;
    return x.id>y.id;
}
int power(int n,int m){
    int res=1;
    while(m){
        if(m&1) res=res*n%mod;
        n=n*n%mod,m>>=1;
    }
    return res;
}
void Init(){
    fac[0]=inv[0]=1;
    for(int i=1;i<=N-5;i++){
        fac[i]=fac[i-1]*i%mod;
    }
    inv[N-5]=power(fac[N-5],mod-2);
    for(int i=N-6;i;i--){
        inv[i]=inv[i+1]*(i+1)%mod;
    }
}
int C(int n,int m){
    if(n<m) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].val,a[i].val*=2;
        a[i].id=i;
    }
    ans=0;
    for(int i=0;i<(1<<n);i++){
        for(int j=1;j<=n;j++) b[j]=a[j];
        for(int j=1;j<=n;j++){
            if(i>>(j-1)&1) b[j].val/=2,b[j].rec=1;
        }
        sort(b+1,b+n+1);
        int flag=1;
        for(int j=n,sum=0;j;j--){
            int vol=(b[j].rec?2:1);
            if(vol<=m-sum){
                sum+=vol;
            }
            else if(b[j].rec&&j!=n&&j!=1){
                if(b[j-1].rec||b[j+1].rec) continue;
                if(b[j].val*2>b[j-1].val+b[j+1].val){
                    flag=0;break;
                }
            }
        }
        if(flag) ans++;
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    Init();
    while(T--) solve();
    return 0;
}
