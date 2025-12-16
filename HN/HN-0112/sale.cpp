#include <bits/stdc++.h>
#define mod 998244353
#define MAXN 5003
using namespace std;
int C,T;
int n,m;
int a[MAXN];
// struct node{
//     int yj,z;
//     int id;
// }b[MAXN*2];
// bool cmp(node A,node B){
//     if (A.yj*B.z==B.yj*A.z){
//         if (A.yj==B.yj) return A.id<B.id;
//         else return A.yj>B.yj;
//     }
//     else return A.yj*B.z>B.yj*A.z;
// }
long long qpow(long long x,long long y){
    long long res=1;
    while (y){
        if (y&1) res=res*x%mod;
        x=x*x%mod;
        y/=2;
    }
    return res;
}
bool cmp(int A,int B){
    return A>B;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    while (T--){
        cin>>n>>m;
        bool is_eq=1; int a1=0;
        for (int i=1;i<=n;i++) {cin>>a[i]; if (i==1) a1=a[i]; else if (a[i]!=a1) is_eq=0;}
        if (m==1||is_eq) cout<<qpow(2,n)<<'\n';
        // b[2*i-1].yj=a[i]; b[2*i-1].z=1; b[2*i-1].id=i;
        // b[2*i].yj=a[i]; b[2*i].z=2; b[2*i].id=i;
        // sort(b+1,b+1+2*n,cmp);
        sort(a+1,a+1+n,cmp);
        long long rdc=0;
        int ri=(m>n)?n:m;
        for (int i=(m>n)?(m-n+1):1;i<=n-2;i++){
            ri=max(ri+1,n);
            for (int j=i+1;j<=ri;j++){
                for (int k=j+1;k<=ri;k++){
                    if (j==k) continue;
                    if (a[j]+a[k]<a[i]&&2*(a[j]+a[k])>a[i]){
                        rdc+=qpow(2,n-ri);
                    }
                }
            }
        }
        // cout<<rdc<<' '<<qpow(2,n)<<'\n';
        cout<<(qpow(2,n)-rdc+mod)%mod<<'\n';
    }
    return 0;
}