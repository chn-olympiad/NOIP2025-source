#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,M=5e4+5;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void write(int x){
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
int n,m,p,a[N];
ll dp[2*N];
struct node{
    double v;
    int id,c;
}b[N];
bool Mycmp(node x,node y){
    if(x.v!=y.v)return x.v>y.v;
    if(a[x.id]!=a[y.id])return a[x.id]>a[y.id];
    return x.id<y.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,tot;
    ll sum,ans;
    c=read();
    t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++)a[i]=read();
        tot=0;
        for(int i=0;i<(1<<n);i++){
            for(int j=0;j<n;j++){
                b[j+1].id=j+1;
                if(i&(1<<j))b[j+1].v=a[j+1]*1.0/2,b[j+1].c=2;
                else b[j+1].v=a[j+1],b[j+1].c=1;
            }
            sort(b+1,b+n+1,Mycmp);
            p=m;
            sum=0;
            for(int j=1;j<=n;j++){
                if(p>=b[j].c)p-=b[j].c,sum+=a[b[j].id];
            }
            ans=0;
            for(int j=1;j<=m;j++)dp[j]=0;
            for(int j=1;j<=n;j++){
                for(int k=m;k>=1;k--){
                    if(k>=b[j].c)dp[k]=max(dp[k],dp[k-b[j].c]+a[b[j].id]);
                }
            }
            if(sum==dp[m])tot++;
        }
        write(tot);
        putchar('\n');
    }
    return 0;
}
