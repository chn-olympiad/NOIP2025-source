#include<bits/stdc++.h>
using namespace std;
inline int read()
{
    int f=1,k=0;char c=getchar();
    while(c>'9'||c<'0')
    {
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=(k<<1)+(k<<3)+(c^48);
        c=getchar();
    }
    return f*k;
}
const int M=8e3+5;
int t,n,m,fa[M],son[M],ans=0;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--)
    {
        int ma=0;
        n=read();m=read();fa[1]=0;ans=0;
        memset(son,0,sizeof(son));
        for(int i=2;i<=n;i++)
        {
            fa[i]=read();son[fa[i]]++;
        }
        for(int i=2;i<=n;i++)
        {
            if(fa[i]==1)
            {
                ans+=2+(son[i]==0?-1:son[i]);ma=max(ma,son[i]+1);
            }
        }
        ans+=ma+1;
        cout<<ans<<endl;
    }
    return 0;
}
