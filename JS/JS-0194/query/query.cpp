#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e4+10;
int read()
{
    int f=1,sum=0;
    char ch=getchar_unlocked();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0' && ch<='9')
    {
        sum=sum*10+ch-'0';
        ch=getchar_unlocked();
    }
    return f*sum;
}
int n,q;
int a[MAXN],s[MAXN];
int ans[MAXN];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)
    {
        a[i]=read();
        s[i]=s[i-1]+a[i];
    }
    q=read();
    while(q--)
    {
        memset(ans,-0x3f,sizeof ans);
        int L=read(),R=read();
        for(int i=1;i<=n-L+1;i++)
        {
            for(int j=i+L-1;j<=i+R-1;j++)
            {
                for(int k=i;k<=j;k++)
                {
                    ans[k]=max(ans[k],s[j]-s[i-1]);
                }
            }
        }
        unsigned long long ANS=0;
        for(int i=1;i<=n;i++)
        {
            //cerr<<ans[i]<<" ";
            ANS=ANS^(i*ans[i]);
        }
        //cerr<<endl;
        cout<<ANS<<'\n';
    }
    return 0;
}
/*
g++ -o test -std=c++14 -static -Wall query.cpp
./test
*/