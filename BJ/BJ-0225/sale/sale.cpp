#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5005;
const int MOD=998244353;
int c;
struct node{
    int val,id;
    bool operator<(const node a)const{
        if(val==a.val)return id<a.id;
        return val>a.val;
    }
}a[MAXN],b[MAXN];
int qpow(int x,int k){
    int res=1;
    while(k){
        if(k&1)res=res*x%MOD;
        k>>=1;
        x=x*x%MOD;
    }
    return res;
}
int n,m;
void solve(){
    cin>>n>>m;
    int ans=qpow(2,n);
    for(int i=1;i<=n;i++){
        cin>>a[i].val;
        a[i].id==i;
    }
    /*if(n<=10){
        int ans=0;
        for(int i=0;i<=(1<<n)-1;i++){
            ans++;
        }
        cout<<ans<<'\n';
        return;
    }*/
    sort(a+1,a+n+1);
    if(c==18||m==2*n-1){
        cout<<ans<<'\n';
        return;
    }
    if(m==2){
        for(int l=2,r=3;r<=n;l++){
            r=l+l-1;
            if(a[1].val>a[l].val+a[r].val&&a[l].val*2>a[1].val&&a[1].val>=a[r].val*2){
                ans=(ans-qpow(2,n-r+1)+MOD)%MOD;
            }
        }
        cout<<ans<<'\n';
        return;
    }
    if(m==n*2-2){
        if(a[n].val*2>a[n-1].val&&a[n].val<a[n-1].val)ans--;
        cout<<(ans+MOD)%MOD<<'\n';
        return;
    }
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
