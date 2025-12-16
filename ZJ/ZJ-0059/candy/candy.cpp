#include<bits/stdc++.h>
using namespace std;
namespace gza{
    #define int long long
    #define R read()
    #define pc putchar
    #define pb push_back
    #define fo(i,a,b) for(int i=a;i<=b;i++)
    #define rep(i,a,b) for(int i=a;i>=b;i--)
    #define m1(a,b) memset(a,b,sizeof a)
    namespace IO{
        inline int read()
        {
            int x=0,flg=0;
            char ch=getchar();
            while(!isdigit(ch)){if(ch=='-') flg=1;ch=getchar();}
            while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
            if(flg) return -x;
            return x;
        }
        template<typename T> inline void write(T x)
        {
            if(x<0) pc('-'),x=-x;
            if(x>9) write(x/10);
            pc(x%10+'0');
        }
    }
    using namespace IO;
    
    const int N=1e5+10;
    int n,m;
    int x[N],y[N];
    int minx;
    void main(){
        n=R,m=R;
        minx=1e18;
        fo(i,1,n) x[i]=R,y[i]=R,minx=min(minx,x[i]+y[i]);
        sort(x+1,x+n+1);
        int ans=m/minx*2;
        fo(i,1,n)
        {
            m-=x[i];
            ans=max(ans,m/minx*2+i);
        }
        write(ans),puts("");
    }
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    gza::main();
}