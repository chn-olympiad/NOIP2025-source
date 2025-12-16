#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
long long s=0;
struct node
{
    int id,a,w;
    double k;
}f[100010];
long long mm=998244353;
long long ss(int n)
{
    long long pp=1;
    for(int i=1;i<=n;i++)
    {
        pp*=2;
        pp%=mm;
    }
    return pp;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>f[i].a;
            f[i].id=i;
        }
        s=ss(n);
        cout<<s<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
