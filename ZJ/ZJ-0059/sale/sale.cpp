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
    
    const int N=5010,M=10010,mod=998244353;
    int n,m,res;
    struct Node{
        int a,t,id;
        friend bool operator< (const Node& a,const Node& b)
        {
            if(a.a*b.t==b.a*a.t)
            {
                if(a.a==b.a)
                {
                    return a.id<b.id;
                }
                return a.a>b.a;
            }
            return a.a*b.t>b.a*a.t;
        }
    }a[N];
    bool cmp(Node a,Node b)
    {
        return a.id<b.id;
    }
    int f[M];
    void solve()
    {
        n=R,m=R;
        fo(i,0,n-1) a[i]={R,0,i};
        res=0;
        int ans=0;
        fo(s,0,(1<<n)-1)
        {
            fo(i,0,n-1) a[i].t=(s>>i&1)+1;
            sort(a,a+n);
            int lft=m,ans=0;
            fo(i,0,n-1) if(lft>=a[i].t) lft-=a[i].t,ans+=a[i].a;
            fo(i,0,m) f[i]=0;
            fo(i,0,n-1) rep(j,m,a[i].t) f[j]=max(f[j],f[j-a[i].t]+a[i].a);
            if(ans==f[m]) res++;
            // else
            // {
            //     fo(i,0,n-1) cout<<a[i].a<<' '<<a[i].t<<' '<<a[i].id+1<<endl;
            //     cout<<lft<<' '<<s<<endl;
            //     fo(i,0,n-1) write((s>>i&1)+1);
            //     puts("");
            // }
            sort(a,a+n,cmp);
        }
        write(res),puts("");
    }
    void main(){
        int C=R,T=R;
        while(T--) solve();
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    gza::main();
}