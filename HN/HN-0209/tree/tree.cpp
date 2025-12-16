#include <bits/stdc++.h>
#define N 10000
#define ui unsigned int
using namespace std;

ui T,n,m,tre[N],lea[N],d=0;

ui read()
{
    ui a=0;
    char c=getchar();
    while(c<'0' || c>'9')
    {
        c=getchar();
    }
    while(c>='0' && c<='9')
    {
        a=a*10+c-'0';
        c=getchar();
    }
    return a;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    unsigned long long ans[T];
    memset(ans,0,sizeof(ans));
    for(int t=0;t<T;t++)
    {
        n=read();
        m=read();
        memset(lea,0,sizeof(lea));
        tre[0]=0;
        for(int i=1;i<n;i++)
        {
            ui a=read();
            tre[i]=tre[a]+1;
            lea[a]++;
            if(tre[i]>d)
            {
                d=tre[i];
            }
        }
        d--;
        for(d;d>0;d--)
        {
            for(int i=1;i<n;i++)
            {
                if(tre[i]==d)
                {
                    ans[t]+=lea[i];
                }
            }
        }
        ans[t]+=n;
    }
    for(int t=0;t<T-1;t++)
    {
        cout<<ans[t]<<"\n";
    }
    cout<<ans[T-1];
    return 0;
}
