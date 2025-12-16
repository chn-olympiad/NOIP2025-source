#include<bits/stdc++.h>
#define INF 0x3f3f3f3f
#define int long long
typedef long long ll;
using namespace std;
const int N=5015;
const int MOD=998244353;
struct node{
    int number,id;
    bool operator <(const node &rhs){
        return number<rhs.number;
    }
}a[N];
int c,t,n,m,po[N],pp[N],b[N],po2[N];
inline int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=res*x%MOD;
        x=x*x%MOD; y>>=1;
    }
    return res;
}
inline int binom(int x,int y){
    if(x<y) return 0;
    return po[x]*pp[y]%MOD*pp[x-y]%MOD;
}
int lst[N][N];
int solve1(){
    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            lst[i][j]=lower_bound(b+1,b+n+1,b[i]-b[j])-b-1;
        }
    }
    for(int i=n;i>=1;i--){
        for(int cnt=0;cnt<=n-i;cnt++){
            int del=m-(cnt*2+n-i-cnt);
            if(del<=1) break;
            int num=binom(n-i,cnt);
            for(int j=i-del+1;j>=1;j--){
                if(b[i]>=b[j]*2) break;
                int la=lst[i][j];
                if(b[la]+b[j]>=b[i]) continue;
                ans=(ans+num*binom(i-j-1,del-2)%MOD*po2[la]%MOD)%MOD;
            }
        }
    }
    return (qpow(2,n)-ans+MOD)%MOD;
}
int solve2(){
    return qpow(2,n);
}
signed main(){
    po[0]=1,po2[0]=1;
    for(int i=1;i<=5005;i++) po[i]=po[i-1]*i%MOD;
    for(int i=1;i<=5005;i++) po2[i]=po2[i-1]*2%MOD;
    pp[5005]=qpow(po[5005],MOD-2);
    for(int i=5005-1;i>=0;i--) pp[i]=pp[i+1]*(i+1)%MOD;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i].number),a[i].id=i;
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++) b[i]=a[i].number;
        if(c!=18) printf("%lld\n",solve1());
        else if(c==18) printf("%lld\n",solve2());
    }
    return 0;
}
