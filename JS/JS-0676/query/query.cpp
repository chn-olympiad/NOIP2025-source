#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+5,M=3005;
int a[N];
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
inline void write(ull x){
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
ll b[N],sum;
ll dp[M][M];
int n;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int p;
    n=read();
    for(int i=1;i<=n;i++)a[i]=read(),b[i]=b[i-1]+a[i];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++)dp[i][j]=-1e18;
    }
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            for(int k=i;k<=j;k++)dp[k][j-i+1]=max(dp[k][j-i+1],b[j]-b[i-1]);
        }
    }
    int q;
    q=read();
    while(q--){
        int l,r;
        l=read(),r=read();
        ll maxs,x;
        ull ans=0;
        for(int i=1;i<=n;i++){
            maxs=-1e18;
            for(int j=l;j<=r;j++){
                x=dp[i][j];
                if(x>maxs)maxs=x;
            }
            ans^=(1ull*maxs*i);
        }
        write(ans);
        putchar('\n');
    }
    return 0;
}
