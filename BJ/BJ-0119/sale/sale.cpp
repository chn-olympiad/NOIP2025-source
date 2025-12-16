#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5,P=998244353;
int c,t,n,m,a[N];
long long ans,qp_2[N],jc[N<<1],nyjc[N<<1];
inline void file(){freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);}
inline long long qpow(long long a,int b){
    long long res(1);
    for(;b;a=a*a%P,b>>=1) if(b&1) res=res*a%P;
    return res;
}
inline long long binomial(int n,int m){
    if(n<m) return 0;
    if(m<0) return 0;
    return jc[n]*nyjc[m]%P*nyjc[n-m]%P;
}
inline void M(long long &x){if(x>=P)x-=P;}
inline long long qp2(int x){
    if(~x) return qp_2[x];
    return 1;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    file();
    cin >> c >> t,jc[0]=qp_2[0]=1;
    for(int i(1);i<=1e4;++i) jc[i]=jc[i-1]*i%P;
    nyjc[10000]=qpow(jc[10000],P-2);
    for(int i(1e4);i;--i) nyjc[i-1]=nyjc[i]*i%P;
    for(int i(1);i<=5000;++i) qp_2[i]=qp_2[i-1]*2%P;
    while(t--){
        cin >> n >> m,ans=0;
        for(int i(1);i<=n;++i) cin >> a[i];
        a[n+1]=0;
        sort(a+1,a+n+1,greater<int>());
        for(int i(1),hlp;i<=n;++i){
            hlp=i+1;
            while(a[hlp]>a[i]/2) ++hlp;
            --hlp;
            for(int k(n+1),j(i+1);k>j;--k){
                while(a[j]+a[k]>=a[i]) ++j;
                if(k<j||j>hlp) break;
                M(ans+=(P+binomial(hlp-1,m-i)-binomial(j-2,m-i))*qp2(n-k)%P);
            }
        }
        cout << (qpow(2,n)-ans+P)%P << '\n';
    }
    return 0;
}
/*
终于在11:48写完这玩意了
今天估计完蛋了，t2实在是绕了一个大弯。。。
当娱乐赛打吧。。。
*/