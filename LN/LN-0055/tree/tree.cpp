#include<bits/stdc++.h>
#define int long long
using namespace std;
int x,f;
char ch;
int read()
{
    x=0;f=1;
    ch=getchar();
    while(ch>'9'||ch<'0')
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int n,m,t;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--)
    {
        n=read();
        m=read();
        for(int i=1;i<n;i++)x=read();
        if(m==1)cout<<n+1<<"\n";
        else cout<<2*n-1<<"\n";
    }
    return 0;
}