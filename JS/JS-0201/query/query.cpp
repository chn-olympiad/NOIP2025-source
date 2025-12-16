#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }return x*f;
}const int N=5e4+1;
int n,a[N],s[N],q,k[N],ans[N],b[N];
vector<int>f[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){a[i]=read();s[i]=s[i-1]+a[i];}
    q=read();
    while(q--){
        int l=read(),r=read();
        for(int i=1;i<=n;i++)ans[i]=-1e14;
        for(int c=l;c<=r;c++){
            if(c==1){
                for(int i=1;i<=n;i++)ans[i]=a[i];
                continue;
            }for(int i=1;i<=n;i++)k[i]=-1e14;
            for(int i=c;i<=n;i++)
                b[i-c+1]=s[i]-s[i-c];
            for(int i=n;i>n-c+1;i--)b[i]=-1e14;
            for(int i=1;i<c;i++)
                k[i]=max(k[i-1],b[i]);
            for(int i=c;i<=n;i++){
                k[i]=max(k[i-1],b[i]);
                if(k[i]==b[i-c]){
                    k[i]=b[i];
                    for(int j=i-c+1;j<i;j++)
                        k[i]=max(k[i],b[j]);
                }
            }for(int i=1;i<=n;i++)ans[i]=max(ans[i],k[i]);
        }unsigned long long cnt=0;
        for(int i=1;i<=n;i++)cnt^=i*ans[i];
        printf("%llu\n",cnt);
    }
    return 0;
}