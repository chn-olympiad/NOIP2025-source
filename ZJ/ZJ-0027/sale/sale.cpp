#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
inline int read(){
    int w=0;char ch=getchar();
    while(!isdigit(ch)) ch=getchar();
    while(isdigit(ch)) w=w*10+ch-'0',ch=getchar();
    return w;
}
const int N=5005;
int t;
int C[N][N],pii[N];
int n=5000,m,w[N];
bool cmp(int a1,int a2){return a1>a2;}
main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read();t=read();
    pii[0]=1;
    for(int i=1;i<=n+1;i++) pii[i]=pii[i-1]*2%mod;
    for(int i=0;i<=n;i++){
        C[i][0]=C[i][i]=1;
        for(int j=1;j<i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    }
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++) w[i]=read();w[n+1]=0;
        sort(w+1,w+1+n,cmp);
        int ans=0;
        for(int i=1;i<=n&&m-i-1>=0;i++){
            for(int p=max(m-i+1,i+1),q=n+1;p<=n&&w[p]*2>w[i];p++){
                if(w[p]==w[i]) continue;
                int base=C[p-2][m-i-1];
                while(q-1>p&&w[p]+w[q-1]<w[i]) q--;
                q=max(q,p+1);
                // printf("%d %d %d %d\n",i,p,q,base*pii[n-q+1]);
                ans=(ans+base*pii[n-q+1])%mod;
            }
        }
        printf("%lld\n",(pii[n]-ans+mod)%mod);
    }
}