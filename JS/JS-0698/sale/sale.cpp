#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,P=998244353;
int a[N],cnt[N][N],C[N][N],sum[N];
inline int add(int x,int y){
    return x+y>=P?x+y-P:x+y;
}
inline int mul(int x,int y){
    return x*y%P;
}
inline bool cmp(int x,int y){
    return x>y;
}
inline int qpow (int x,int k){
    int ret=1;
    while (k){
        if (k&1) ret=mul(ret,x);
        x=mul(x,x),k>>=1;
    }
    return ret;
}
inline int sub(int x,int y){
    return x-y<0?x-y+P:x-y;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    for (int i=0;i<=5000;i++) C[i][0]=1;
    sum[0]=1;
    for (int i=1;i<=5000;i++){
        sum[i]=1;
        for (int j=1;j<=i;j++) C[i][j]=add(C[i-1][j-1],C[i-1][j]),sum[i]=add(sum[i],C[i][j]);
    }
    int c,T;cin>>c>>T;
    while (T--){
        int n,m;cin>>n>>m;
        for (int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1,cmp);
        int x=0,ans=0;
        for (int i=1;i<=n;i++){
            while (a[x+1]>=a[i]*2) x++;
            for (int j=x;j<i;j++){
                cnt[i][j]=0;
                int q=m-i,x1=0,x2=0,w1=x,w2=i-j-1;
                if (q>0) w1-=q,x1+=q;
                else if(q<0) w2+=q,x2-=q;
                if (w1<0||w2<0) continue;
                for (int k=0;k<=min(w1,w2);k++){
                    cnt[i][j]=add(cnt[i][j],mul(C[x][k+x1],C[i-j-1][k+x2]));
                }
            }
            for (int j=0;j<x;j++) cnt[i][j]=cnt[i][x];
        }
        for (int i=1;i<=n;i++){
            int x=n+1;
            for (int j=i+1;a[j]*2>a[i];j++){
                while (a[x-1]<a[i]-a[j]) x--;
                ans=add(ans,mul(cnt[j][i-1],sum[n-x+1]));
            }
        }
        cout<<sub(qpow(2,n),ans)<<'\n';
    }
    return 0;
}