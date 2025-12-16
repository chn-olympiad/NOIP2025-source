#include<bits/stdc++.h>
using namespace std;
#define def(X) constexpr int X=
#define int long long
#define LF putchar('\n')
#define SP putchar(' ');
template<typename T>
inline void read(T& x){
    x=0;int f=1;
    char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=~f+1;ch=getchar();}
    while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    x*=f;
}
template<typename T,typename... Args>
inline void read(T& x,Args&... args){
    read(x);
    read(args...);
}
template<typename T>
inline void write(T x){
    static int buf[40],top=0;
    if(x<0)putchar('-'),x=-x;
    while(x)buf[++top]=x%10,x/=10;
    if(!top)buf[++top]=0;
    while(top)putchar(buf[top--]^48);
}
template<typename T,typename... Args>
inline void write(T x,Args... args){
    write(x);
    putchar(' ');
    write(args...);
}
def(N) 1e5+10;
int n,a[N],pre[N];
int q,l,r;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int i,j;
    read(n);
    for(i=1;i<=n;++i){
        read(a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    read(q);
    while(q--){
        read(l,r);
        unsigned long long an=0;
        for(i=1;i<=n;++i){
            int ans=-1e18;
            for(int len=l;len<=r;++len){
                    for(j=max(1ll,i-len+1);j+len-1<=n&&j+len-1>=i&&j<=i;++j){
                        int k=j+len-1;
                        // write(i,j,k,pre[k]-pre[j-1]),LF;
                        ans=max(ans,pre[k]-pre[j-1]);
                    }
            }
            // write(i,ans),LF;
            an=an^((unsigned long long)i*(unsigned long long)(ans+(1ull<<64)));
        }
        write(an),LF;
    }
    return 0;
}