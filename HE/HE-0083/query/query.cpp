#include<bits/stdc++.h>
#define int __int128
using namespace std;
const int N=5e4+10;
int n,q,mod;
int a[N],sum[N];

inline int read()
{
    int x=0,f=1;
    char ch=getchar_unlocked();

    while(ch<'0'||ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }

    while(ch>='0'&&ch<='9')
    {
        x=(x<<3)+(x<<1)+(ch-'0');
        ch=getchar_unlocked();
    }
    return x*f;
}

inline void write(int x)
{
    if(x<0) putchar_unlocked('-'),x=-x;
    if(x>9)
        write(x/10);
    putchar_unlocked(x%10+'0');
}

inline int work(int L,int R)
{
    int ans=0,val=-LLONG_MAX;
    for(int i=1;i<=n;++i)
    {
        val=-LLONG_MAX;
        for(int len=L;len<=R;++len)
        {
            // write(len),puts(" len=");
            for(int j=max((int)1,i-len+1);j<=i;++j)
            {    
                // write(j),putchar_unlocked(' '),write(j+len-1),puts(";");
                val=max(val,sum[min(n,j+len-(int)1)]-sum[j-1]);
                // write(val),puts("!!!");

                // puts("j+len-1=");
                // write(j+len-1),puts("");
                // puts("j-1=");
                // write(j-1),puts("");
            }
        }

        // write(i),putchar_unlocked(' '),write(val),puts("");
        // cout<<"i="<<i<<" val="<<val<<"\n";
        // write("")    
        ans=ans^((i*val%mod+mod)%mod);
        ans%=mod;
        // write(ans),puts("");
    }
    return ans;
}

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    mod=1;
    for(int i=1;i<=64;++i)
        mod*=2;
    n=read();
    // cin>>n;

    for(int i=1;i<=n;++i)
        a[i]=read(),sum[i]=sum[i-1]+a[i];

    q=read();
    int L,R,ans;
    while(q--)
    {
        L=read(),R=read();
        // cin>>L>>R;
        ans=work(L,R);
        write(ans),puts("");
        // cout<<ans<<"\n";
    }
    return 0;
}