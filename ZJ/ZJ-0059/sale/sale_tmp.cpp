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
    
    const int N=5010,M=10010,mod=998244353,inv2=(mod+1)/2;
    int n,m;
    struct Node{
        int a,id;
        bool operator< (const Node& A)const
        {
            if(a==A.a) return id<A.id;
            return a>A.a;
        }
    }a[N];
    bool cmp(Node a,int ta,Node b,int tb)//a bi b niu
    {
        if(a.a*tb==b.a*ta)
        {
            if(a.a==b.a)
            {
                return a.id<b.id;
            }
            return a.a>b.a;
        }
        return a.a*tb>b.a*ta;
    }
    int pw[N],f[N][M][2],F[M];
    void solve()
    {
        n=R,m=R;
        pw[0]=1;
        fo(i,1,n+1) pw[i]=pw[i-1]*2%mod;
        fo(i,1,n) a[i]={R,i};
        // sort(a+1,a+n+1);
        if(m==1){write(pw[n]),puts("");return;}
        n++,a[n]={0,n};
        int ans=0;
        fo(A,1,n-1) fo(X,1,n-1) if(A!=X)
        {
            if(!cmp(a[A],1,a[X],2)||a[A].a>=a[X].a) continue;
            vector<pair<int,int> > big,small;
            bool flg=1;
            fo(i,1,n) if(i!=A&&i!=X)
            {
                if(cmp(a[i],1,a[X],2))
                {
                    int st=0;
                    if(cmp(a[i],1,a[A],1)) st|=1;
                    if(cmp(a[A],1,a[i],2)&&cmp(a[i],2,a[X],2)) st|=2;
                    else if(cmp(a[i],2,a[A],1)) st|=2;
                    if(st) big.pb({i,st});
                }
                if(cmp(a[X],2,a[i],2))
                {
                    int st=0;
                    if(cmp(a[X],2,a[i],1)&&a[i].a+a[A].a<a[X].a) st|=1;
                    if(cmp(a[X],2,a[i],2)&&a[i].a+a[A].a<a[X].a) st|=2;
                    if(st) small.pb({i,st});
                }
            }
            int val=1;
            for(auto i:small) if(i.second==3) (val*=2)%=mod;
            fo(i,0,m-2) F[i]=(i==0);
            int goal=m-2-big.size();
            for(auto i:big)
            {
                rep(j,goal,0)
                {
                    if(j>=2&&(i.second&2)) (F[j]+=F[j-2])%=mod;
                }
            }
            if(A==4&&X==5) for(auto i:big) cout<<i.first<<' '<<i.second<<endl;
            cout<<A<<' '<<X<<' '<<val*F[goal]<<endl;
            (ans+=val*F[goal])%=mod;
        }
        write((pw[n-1]+mod-ans*inv2%mod)%mod),puts("");
    }
    void main(){
        int C=R,T=R;
        while(T--) solve();
    }
}
signed main(){  
    freopen("sale2.in","r",stdin);
    // freopen("sale2.out","w",stdout);
    gza::main();
}