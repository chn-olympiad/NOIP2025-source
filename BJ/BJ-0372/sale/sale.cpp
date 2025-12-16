//12:12 rp++
#include<bits/stdc++.h>
using namespace std;
const int N=5003,mod=998244353;
inline int read(){
    int x=0,w=1;
    char ch=getchar();
    for(;ch<'0'||'9'<ch;ch=getchar())if(ch=='-')w=-1;
    for(;'0'<=ch&&ch<='9';ch=getchar())x=10*x+ch-'0';
    return x*w;
}
int n,m,a[N],P[N],jc[N],inv[N],ans;
bool cmp(int a,int b){return a>b;}
inline int add(int a,int b){return a+=b,a>=mod?a-mod:a;}
inline int del(int a,int b){return a-=b,a<0?a+mod:a;}
inline int mul(long long a,int b){return a*=b,a>=mod?a%mod:a;}
int KSM(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=mul(res,a);
        b>>=1,a=mul(a,a);
    }return res;
}
inline int C(int n,int m){
    return m<0||n<m?0:mul(jc[n],mul(inv[m],inv[n-m]));
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int ID=read(),T=read();P[0]=jc[0]=1;
    for(int i=1;i<=5e3;++i)P[i]=add(P[i-1],P[i-1]),jc[i]=mul(jc[i-1],i);
    inv[5000]=KSM(jc[5000],mod-2);
    for(int i=5e3;i;--i)inv[i-1]=mul(inv[i],i);
    while(T--){
        n=read(),m=read(),ans=0;
        for(int i=1;i<=n;++i)a[i]=read();
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<n;++i){
            for(int j=i+1,k=n;j<=n;++j)if(a[i]>a[j]&&a[j]>a[i]/2){
                while(a[k]<a[i]/2&&a[j]+a[k]<a[i])--k;
                ans=add(ans,mul(C(j-2,m-i-1),P[n-k]));
            }else if(a[j]<=a[i]/2)break;
        }printf("%d\n",del(P[n],ans));
    }return 0;
}
