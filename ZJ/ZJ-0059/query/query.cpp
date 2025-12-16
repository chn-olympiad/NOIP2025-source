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
    
    const int N=50010,L=17;
    int n,q;
    int a[N],s[N];
    int st[N][L];
    int get(int l,int r)
    {
        l=max(l,1ll),r=min(r,n);
        if(l>r) return -1e18;
        int k=__lg(r-l+1);
        return max(st[l][k],st[r-(1<<k)+1][k]);
    }
    void main(){
        n=R;
        fo(i,1,n) a[i]=R,s[i]=s[i-1]+a[i],st[i][0]=s[i];
        fo(j,1,16) fo(i,1,n-(1<<j)+1) st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
        q=R;
        while(q--)
        {
            int ql=R,qr=R;
            unsigned long long ans=0;
            fo(i,1,n)
            {
                int res=-1e18;
                fo(l,1,i)
                {
                    int rl=max(i,l+ql-1),rr=l+qr-1;
                    res=max(res,get(rl,rr)-s[l-1]);
                }
                // cout<<ql<<' '<<qr<<' '<<i<<' '<<res<<endl;
                ans^=1ull*res*i;
            }
            write(ans),puts("");
        }
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    gza::main();
}