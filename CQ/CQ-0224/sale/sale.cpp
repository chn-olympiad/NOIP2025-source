#include<bits/stdc++.h>
using namespace std;
constexpr int mod=998244353;
int t,n,m,C[5005][5005],b[5005],mi[5005];
long long ans;
inline int mo(int x){
    return x>=mod?x-mod:x;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%*d%d",&t);
    for(int i=0;i<=5000;i++){
        C[i][0]=1,mi[i]=i?mo(mi[i-1]<<1):1;
        for(int j=1;j<=i;j++) C[i][j]=mo(C[i-1][j-1]+C[i-1][j]);
    }
    while(t--){
        scanf("%d%d",&n,&m),ans=0;
        for(int i=1;i<=n;i++) scanf("%d",&b[i]);
        sort(b+1,b+1+n,greater<int>());
        for(int x=1,y=0;x<=n;x++){
            while(y<n&&b[y+1]>=2*b[x]) y++;
            for(int z=min(m-1,x-1),a=n+1,to=max(y,m-2-n);z>to;z--){
                if(b[z]==b[x]) continue;
                while(b[x]+b[a-1]<b[z]) a--;
                ans=(ans+(long long)mi[n-a+1]*C[x-2][m-z-1])%mod;
            }
        }
        printf("%d\n",mo(mi[n]-ans+mod));
    }
    return 0;
}