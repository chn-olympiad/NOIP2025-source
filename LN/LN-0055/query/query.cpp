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
unsigned long long xo,oo;
int a[114514],qz[114514]={0},n,L,R,q,p=1;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)
    {
        a[i]=read();
        qz[i]=qz[i-1]+a[i];
    }
   
    q=read(); 
    while(q--)
    {
        L=read();
        R=read();
        xo=0;
        for(int i=1;i<=n;i++)
        {
            x=-1145141919810;
            for(int j=max(i-R+1,p);j<=i;j++)
            {   
                f=min(j+R-1,n);
                for(int k=max(j+L-1,i);k<=f;k++)
                {
                    x=max(x,qz[k]-qz[j-1]);
                }
            }
            xo^=i*x;
        }
        cout<<xo<<"\n";
    }
    return 0;
}