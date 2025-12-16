#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int p=998244353;
int cc,t,n,m,a[N];
int q[N],qp[N];
int qpow(int x,int y){
    if(y==0)return 1;
    int s=qpow(x,y/2);
    if(y%2)return s*s%p*x%p;
    return s*s%p;
}
int c(int x,int y){
    if(y<0||x<y)return 0;
    return q[x]*qp[y]%p*qp[x-y]%p;
}
bool cmp(int x,int y){
    return x>y;
}
int read(){
    int x=0;char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
    return x;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cc=read();t=read();
    q[0]=1;qp[0]=1;
    for(int i=1;i<=5000;i++)
    q[i]=q[i-1]*i%p;
    for(int i=1;i<=5000;i++)
    qp[i]=qpow(q[i],p-2);
    while(t--){
        n=read();m=read();
        for(int i=1;i<=n;i++)
        a[i]=read();
        int ans=qpow(2,n);
        sort(a+1,a+1+n,cmp);
        if(a[1]==a[n]){
            printf("%lld\n",ans);
            continue;
        }
        if(a[n]>5e8){
            for(int i=1;i<=n;i++)
            for(int j=1;j<=min(i,m);j++)
            if(j%2!=m%2&&j+(m-j)/2<i)
            ans-=c(i-1,j-1),ans%=p;
            printf("%lld\n",(ans+p)%p);
            continue;
        }
        for(int i=1;i<=n;i++){
            int l=i,r=n;
            while(l>1&&a[l-1]<a[i]*2)l--;
            for(int j=i;j<=n;j++){
                while(r>=1&&a[r]<=a[i]+a[j])r--;
                if(l<r)continue;
                for(int k=0;k<=i-r;k++)
                ans-=c(i-r,k)*(c(r,m-r-k-1)-c(l-1,m-r-k-1))%p,ans%=p;
            }
        }
        printf("%lld\n",(ans+p)%p);
    }
    return 0;
}
