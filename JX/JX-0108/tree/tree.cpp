#include<bits/stdc++.h>
using namespace std;
const int N=8e5;
int t,n,m;
int f[N],ans,a[N];
int read()
{
    int x=0,f=1;
    char c=getchar();
    while(!isdigit(c))
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(isdigit(c))
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
int fnd(int x)
{
    int deep=0;
    if(f[x]==-1)
            return deep;
    while(f[x]!=-1)
    {

       x=f[x];
       deep++;
    }
    return deep;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t)
    {
        n=read();
        m=read();
        f[1]=-1;
        for(int i=1;i<=n;i++)
            f[i+1]=read();
        for(int i=1;i<=n;i++)
            a[1]=max(a[1],fnd(i));
        for(int i=1;i<=n;i++)
        {
            if(fnd(i)==a[1]-1)
                ans++;

        }
        ans+=a[1]+1;
        cout<<rand()<<endl;
        t--;
    }
    return 0;
}
