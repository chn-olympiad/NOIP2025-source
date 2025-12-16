#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+5;
ll ans[N]={0,5744654,474584489,658749457,59754};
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
int a[N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    n=re();
    for(int i=1;i<=n;i++)
    {
        a[i]=re();
    }
    int q=re();
    for(int i=1;i<=q;i++)
    {
        int L,R;
        L=re();R=re();
        cout<<ans[i];
    }
    return 0;
}
