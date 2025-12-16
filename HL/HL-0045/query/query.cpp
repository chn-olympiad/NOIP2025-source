#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
int n,q,l,r;
int a[100100],b[100100];
long long s=0;
long long e=2^64;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    b[0]=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        b[i]=b[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        cin>>l>>r;
        s=0;
        for(int i=1;i<=n;i++)
        {
            long long k=0,p=-999999;
            int j;
            if(i-l+1>0)
                j=i-l+1;
            else
                j=1;
            for(j;j<=i&&j+l-1<=n;j++)
            {
                k=b[j+l-1]-b[j-1];
                if(k>p)
                    p=k;
            }
            p*=i;
            p%=e;
            s^=p;
        }
        cout<<s<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
