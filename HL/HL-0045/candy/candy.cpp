#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
long long n,m;
long long mi=99999999,c=0;
long long a[100010];
struct node
{
    long long x,y,z;
}f[100010];
bool cmp(node a,node b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>f[i].x>>f[i].y;
        f[i].z=f[i].x+f[i].y;
        if(f[i].z<mi)
            mi=f[i].z;
    }
    sort(f+1,f+1+n,cmp);
    a[0]=0;
    for(int i=1;i<=n;i++)
        a[i]=a[i-1]+f[i].x;
    for(int i=0;i<=n;i++)
    {
        long long t=m;
        t-=a[i];
        long long k=t/mi*2+i;
        if(k>c)
            c=k;
    }
    cout << c << endl;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
