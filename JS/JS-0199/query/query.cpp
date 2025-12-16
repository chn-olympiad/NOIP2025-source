#include<bits/stdc++.h>
#define int long long
#define il inline
#define rg register
using namespace std;
int rd()
{
    int f=1,x=0;char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
const int N=5e4+4,M=3e3+3;
int n,q,a[N],ans[N],qj[M][M];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i)cin>>a[i];
    for(int i=1;i<=n;++i)
        for(int j=1;j<=n;++j)qj[i][j]=LONG_LONG_MIN;
    for(int l=1;l<=n;++l)
    {
        int sm=0,len=0;
        for(int r=l;r<=n;++r)
        {
            len++,sm+=a[r];
            for(int k=l;k<=r;++k)qj[k][len]=max(qj[k][len],sm);
        }
    }
    cin>>q;
    while(q--)
    {
        int ll,rr,sum=0;cin>>ll>>rr;
        for(int i=1;i<=n;++i)
        {
            ans[i]=LONG_LONG_MIN;
            for(int j=ll;j<=rr;++j)ans[i]=max(ans[i],qj[i][j]);
        }
        int ret=ans[1];//cout<<ret<<' ';
        for(int i=2;i<=n;++i)ret^=i*ans[i];//cout<<ans[i]<<' ';
        unsigned long long sc=LONG_LONG_MAX;
        if(ret>=0)sc=ret;
        else sc=sc*2+ret+2;
        cout<<sc<<endl;
    } 
    return 0;
}///12pts???
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

4
2 4 ‐5 1
3
1 2
3 4
1 4
*/