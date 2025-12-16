#include<bits/stdc++.h>
using namespace std;
namespace SR{void main();}
signed main(){SR::main();return 0;}
namespace SR{
    typedef long long ll;
    typedef unsigned long long ull;
    int read(){
        char ch;int f=1;
        for(ch=getchar();ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f=-1;
        int x=ch-'0';
        for(ch=getchar();ch>='0'&&ch<='9';ch=getchar()) x=(x<<1)+(x<<3)+ch-'0';
        return x*f;
    }
    void write(ull x){
        if(x<0) putchar('-'),x=-x;
        if(x<10) putchar(x+'0');
        else write(x/10),putchar(x%10+'0');
    }
    constexpr int N=5*1e4+5;
    int n;
    int a[N];
    ll s[N];
    int q;
    ll res[N];
    void main(){
        freopen("query.in","r",stdin);
        freopen("query.out","w",stdout);
        n=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        q=read();
        while(q--){
            int l=read(),r=read();
            for(int k=l;k<=r;k++){
                for(int i=k;i<=n;i++){
                    for(int j=i-k+1;j<=i;j++){
                        if((k==l&&i==k)||(k==l&&j==i))  res[j]=s[i]-s[i-k];
                        res[j]=max(res[j],s[i]-s[i-k]);
                    }
                }
            }
            ull ans=0;
            for(int i=1;i<=n;i++) ans^=(i*(ull)res[i]);
            write(ans);putchar('\n');
            for(int i=1;i<=n;i++) res[i]=0;
        }
    }
}