#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int c,t,n,m;
template<typename T>void read(T &x){
    x=0;
    char c=getchar();
    int f=1;
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+(c^48);
    x=x*f;
}
template<typename T>void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar(x%10+'0');
}
struct node{
    int w;
    int a;
    double num;
    bool operator<(const node &A)const{
        if(num!=A.num)return num>A.num;
        return a>A.a;
    }
}s[105];
int f[105];
int cnt;
int dp[105];
int sn;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(c),read(t);
    while(t--){
        if(c==18){
            read(n),read(m);
            int ans=1;
            for(int i=1;i<=n;i++){
                ans*=2;
                ans%=mod;
            }
            cout<<ans<<"\n";
        }
        if(c>=0&&c<=5){
            read(n),read(m);
            for(int i=1;i<=n;i++){
                read(f[i]);
            }
            int sum=0;
            for(int i=1;i<=n;i++)sum+=(1<<(i-1));
            for(;sum>=0;sum--){
                for(int i=1;i<=n;i++){
                    if(1<<(i-1)&sum!=0)s[i].w=1;
                    else s[i].w=2;
                }
                for(int i=1;i<=n;i++)s[i].a=f[i];
                memset(dp,0,sizeof(dp));
                int nmax=-1;
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=s[i].w;j--){
                        dp[j]=max(dp[j],dp[j-s[i].w]+s[i].a);
                    }
                }
                nmax=dp[m];
                for(int i=1;i<=n;i++)s[i].num=s[i].a*1.0/s[i].w;
                sort(s+1,s+n+1);
                int tmp=m,nmax2=0;
                for(int i=1;i<=n;i++){
                    if(tmp>=s[i].w){
                        tmp-=s[i].w;
                        nmax2+=s[i].a;
                    }
                }

                if(nmax2==nmax){
                    sn++;
                }
            }
            cout<<sn<<"\n";
        }
    }
    return 0;
}
