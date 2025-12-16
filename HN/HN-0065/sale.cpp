#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
inline int read(){
    int f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x>10)write(x/10);
    putchar(x%10+'0');
}
int c,T,n,m,flag1,pos1,pos2,ans,a[N],pre[N],inv[N],pw[N];
int qpow(int a,int b){
    int t=1;
    while(b){
        if(b&1)t=t*a%mod;
        b/=2,a=a*a%mod;
    }
    return t;
}
void init(int n){
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
    inv[n]=qpow(pre[n],mod-2);for(int i=n-1;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){return n<0||m<0||n<m?0:pre[n]*inv[m]%mod*inv[n-m]%mod;}
int solve(int x1,int x2,int z){
    int num=0;
    for(int i=0;i<=x2&&z+i<=x1;i++)num=(num+C(x1,z+i)*C(x2,i))%mod;
    return num;
}
signed main(){
    // freopen("1.in","r",stdin);
    // freopen("1.out","w",stdout);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T,pre[0]=pw[0]=1,init(N-1);
    while(T--){
        cin>>n>>m,flag1=1,ans=pw[n];
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[i-1]&&i!=1)flag1=0;
        }
        sort(a+1,a+n+1);
        if(flag1){
            cout<<ans<<"\n";
            continue;
        }
        if(m==2*n-1){
            cout<<ans<<"\n";
            continue;
        }
        if(m==2*n-2){
            pos1=1;
            if(a[1]*2>a[2]&&a[1]!=a[2])ans--;
            cout<<ans<<"\n";
            continue;
        }
        pos1=1;
        for(int i=1;i<=n;i++){
            while(a[pos1]<a[i]*2&&pos1<=n)pos1++;
            pos2=i-1;
            for(int j=pos1-1;j>i;j--){
                while(a[j]<=a[i]+a[pos2]&&pos2>=0)pos2--;
                if(pos2==-1)continue;
                ans=(ans-(pw[pos2]*solve(n-j,j-i-1,m-2-(n-i-1))%mod)+mod)%mod;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/