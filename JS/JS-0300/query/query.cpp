#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(NULL)
using namespace std;
//const __int128 MOD(1<<64);
int n;
int a[50005];
inline int read(){
    int x(0),f(1);char ch;
    while((ch=getchar())<'0'||ch>'9') if(ch=='-')f=-1;
    while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}
void write(__int128 x){
    if(x==0){putchar('0');return;}
    if(x<0){putchar('-'),x=-x;}
    int buf[1005],cnt(0);
    while(x)buf[++cnt]=x%10,x/=10;
    while(cnt)putchar(buf[cnt--]+'0');
}
signed main(){
    //IOS;
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read();
    int q;
    q=read();
    while(q--){
        int l,r;
        l=read(),r=read();
        __int128 qty(-114514);
        for(int k=1;k<=n;k++){
            __int128 maxx(-0x3f3f3f3f3f3f3f3f);
            for(int i=l;i<=r;i++){
                __int128 ans(0);
                for(int j=max(k-i+1,1LL);j<=max(k-i+1,1LL)+i-1;j++){
                    ans+=a[j];
                }
                maxx=max(maxx,ans);
                for(int j=max(k-i+1,1LL)+1;j<=min(k+i-1,n)-i+1;j++){
                    ans=ans-a[j]+a[j+i-1];
                    maxx=max(maxx,ans);
                }
            }
            if(qty==-114514)qty=k*maxx;
            else qty^=(k*maxx);
        }
        write(qty);putchar('\n');
    }
    return 0;
}
