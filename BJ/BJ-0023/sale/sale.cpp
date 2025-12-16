#include<bits/stdc++.h>
#define up(i,l,r) for(int i=(l);i<=(r);++i)
#define down(i,l,r) for(int i=(l);i>=(r);--i)
#define pi pair<int,int>
#define p1 first
#define p2 second
#define m_p make_pair
#define p_b push_back
using namespace std;
typedef long long ll;
const int maxn=1e5+10,mod=998244353;
inline ll read(){
    ll x=0;short t=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')t=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*t;
}
int n,m,a[maxn],C[5005][5005],pw[maxn];
inline int add(int a,int b){if((a+=b)>=mod)a-=mod;return a;}
void init(){
    C[0][0]=1;
    up(i,1,5000){
        C[i][0]=1;
        up(j,1,i)C[i][j]=add(C[i-1][j-1],C[i-1][j]);
    }
}
void slv(){
    n=read(),m=read();
    pw[0]=1;up(i,1,n)pw[i]=pw[i-1]*2%mod;
    up(i,1,n)a[i]=read();
    sort(a+1,a+n+1,greater<int>());
    int res=0;
    up(i,1,n){
        int k=n;
        up(j,i+1,n){
            if(!(a[j]*2>a[i]))break;
            int len=j-i-1,s=0;
            if(m-1-1-(i-1)>=0&&m-1-1-(i-1)<=len+i-1)s=C[len+i-1][m-1-1-(i-1)];
            // up(k,0,len)if(m-1-1-k-(i-1)>=0)s=(s+C[len][k]*1llu*C[i-1][m-1-1-k-(i-1)])%mod;
            int s2=(a[j]<a[i]);
            while(a[k]+a[j]<a[i])k--;
            s2=add(s2,pw[n-k]-1);
            // up(k,j+1,n)if(a[k]+a[j]<a[i])s2=add(s2,pw[n-k]);
            res=(res+s*1llu*s2)%mod;
        }
    }
    res=add(pw[n],mod-res);
    printf("%d\n",res);
}
int main(){
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    init();int c=read(),t=read();while(t--)slv();
    return 0;
}