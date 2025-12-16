#include <bits/stdc++.h>
using namespace std;
#define int long long
#define per(i,a,b) for(int i=(a);i<=(b);i++)
namespace fisher{
const int N=5e5+5,mod=998244353;
struct node{
    int w,i;
    friend bool operator <(const node &x,const node &y){
        return x.w!=y.w?(x.w<y.w):(x.i>y.i);
    }
}a[N];
int C,T,n,m,ans=0,b[N],c[N],w[N];
int qpow(int a,int b){
    int res=1;
    for(;b;b>>=1){
        if(b&1) (res*=a)%=mod;
        (a*=a)%=mod;
    }
    return res;
}
// bool check1(node &u,node &v){
//     if(v.w*2==u.w) return v.i<u.i;
//     else if(v.w*2<u.w) return 1;
//     else return 0;
// }
// bool check2(node &u,node &v){
//     if(v.w==u.w) return v.i<u.i;
//     else if(v.w==u.w) return 1;
//     else return 0;
// }
bool check(){
    bool res=0;
    per(i,1,n) res^=w[i];
    return res;
}
int solve(){
    cin>>n>>m;
    per(i,1,n){
        cin>>a[i].w;a[i].i=i;
    }
    if(C==18) return qpow(2,n);
    sort(a+1,a+n+1);ans=0;
    // fill(b+1,b+n+1,0);
    // fill(c+1,c+n+1,0);
    // per(i,1,n) per(j,i+1,n) if(check1(a[j],a[i])){
    //     if(check2(a[j],a[i])) c[j]++;
    //     else b[j]++;
    // }
    // for(int i=1;i<=n;i++){
    //     cout<<a[i].i<<' '<<b[i]<<' '<<c[i]<<'\n';
    // }
    // for(int i=1,k,num;i<=n;i++){
    //     k=qpow(n-b[i]-c[i]-1,n);
    //     num=0;
    //     per(j,1,b[i]){
    //         j*
    //     }
    //     (ans+=num*k)%=mod;
    // }
    for(int S=0;S<(1<<n);S++){
        for(int j=1;j<=n;j++) w[j]=((S>>(j-1))&1);
        ans+=check();
    }
    return 0;
}
signed coco(){
    for(cin>>C>>T;T;T--)
        cout<<solve()<<'\n';
    return 0;
}}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    return fisher::coco();
}