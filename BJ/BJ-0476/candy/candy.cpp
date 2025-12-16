#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long a[N][2],n,f[N];
long long p[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long i,j,k,m,l,r,x,y,s=0,o;
    cin>>n>>m;
    for(i=1;i<=n;i++)
    {
        cin>>a[i][0]>>a[i][1];
        p[i]=(a[i][0]+a[i][1]);
        f[i]=a[i][0];
    }
    int mid=1;
    for(i=2;i<=n;i++)
    {
        if(p[i]<p[mid]||(p[i]==p[mid]&&a[i][0]>a[mid][0]))
        {
            mid=i;
        }
    }
    sort(f+1,f+n+1);
    long long now=0;
    for(i=0;i<=n;i++)
    {
        now+=f[i];
        s=max(s,i+(m-now)/p[mid]*2);
    }
    cout<<s<<"\n";
    return 0;
}