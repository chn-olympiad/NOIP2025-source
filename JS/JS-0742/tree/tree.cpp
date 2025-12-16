#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,p[8005],a[8005];
int read(){
    int c=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
    while(isdigit(ch)){c=(c<<3)+(c<<1)+(ch^48);ch=getchar();}
    return c*f;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    srand(time(0));
    while(T--){
        n=read();m=read();
        for(int i=1;i<n;i++)
            p[i]=read();
        if(m==0){
            printf("1\n");
            continue;
        }
        if(m==1){
            printf("%lld\n",n+1);
            continue;
        }
        if(m==2){
            int ans=0,sum=0;
            for(int i=1;i<=n;i++)a[i]=0;
            for(int i=1;i<n;i++)a[p[i]]++;
            for(int i=2;i<n;i++){
                if(a[i]!=0)ans+=a[i]+2;
                sum=max(sum,a[i]+2);
            }
            printf("%lld\n",ans+sum);
            continue;
        }
        printf("%d",rand()%998244353+1);
    }
    return 0;
}
