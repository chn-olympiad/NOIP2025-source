#include<bits/stdc++.h>
using namespace std;
const int N=8002;
int re()
{
    char c;
    int num=0,f=1;
    c=getchar();
    if(c=='-')
    {
        f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        num=num*10+c-'0';
        c=getchar();
    }
    return num*f;
}
int p[N];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        n=re(),m=re();
        if(m==n-1)
        {
            cout<<n*(n+1)/2<<"\n";
        }
    }
    return 0;
}
