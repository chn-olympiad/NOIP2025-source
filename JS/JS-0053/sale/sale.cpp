#include <bits/stdc++.h>
#define int long long
using namespace std;
const int p=998244353;
int c,T;
int n,m;
int pre[5010];
int mul[5010];
int inv[5010];
int a[5010];
inline int qpow(int x,int y){
    int base=x,res=1;
    while(y){
        if(y&1)res=(res*base)%p;
        y>>=1;
        base=(base*base)%p;
    }
    return res;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]*=2;
    }
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    int ans=pre[n];
    for(int i=1;i<=n;i++){
//        if(m-(i-1LL)*2>2LL||m-(i-1LL)<2LL)continue;
        if(m-(i-1LL)<2LL)continue;
        int l1=i+1,r1=n+1;
        while(l1+1<r1){
            int mid=(l1+r1)>>1;
            if(a[mid]>a[i]/2)l1=mid;
            else r1=mid;
        }
        int cnt=0;
        int res=0;
        if(m-(i-1LL)*2<=2LL&&m-(i-1LL)>=2LL){
//            cout<<1<<endl;
            res=0;
            res+=(l1-i);
            int l2=r1-1;
            if(a[l2]+a[r1]<a[i])cnt++;
            if(i+2<=n)for(;r1<=n;r1++){
                while(l2>i+1&&a[r1]+a[l2-1]<a[i]){
                   l2--;
                   cnt++;
                }
                if(a[r1]+a[l2]<a[i]){
//                    cout<<res<<endl;
                    res=(res+(pre[n-r1]*cnt)%p)%p;
//                    cout<<res<<endl;
                }
            }
            int y=m-2-(i-1),x=i-1;
            int hzm=mul[x]*inv[x-y]%p*inv[y]%p;
            ans=(ans+p-(hzm*res%p))%p;
        }
        if(m-(i-1LL)*2<=3LL&&m-(i-1LL)>=3LL&&i+2<=n){
            int y=m-3-(i-1),x=i-1;
            int hzm=mul[x]*inv[x-y]%p*inv[y]%p;
            int tmp=0;
            for(int j=i+2;j<r1;j++){
                int t=(j-i)*(j-i-1)/2;
                t%=p;
                t=t*pre[n-j]%p;
                tmp=(tmp+t)%p;
            }
            ans=(ans+p-(hzm*tmp%p))%p;
        }
    }
    cout<<ans<<endl;
    return ;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pre[0]=1;
    for(int i=1;i<=5003;i++){
        pre[i]=(pre[i-1]*2LL)%p;
    }
    inv[0]=1;mul[0]=1;
    inv[1]=1;mul[1]=1;
    for(int i=2;i<=5003;i++){
        mul[i]=mul[i-1]*i%p;
        inv[i]=inv[i-1]*qpow(i,p-2)%p;
    }
//    cout<<mul[10]*inv[5]%p*inv[5]%p<<endl;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}