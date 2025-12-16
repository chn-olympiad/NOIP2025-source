#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q,x,y,a[50005];
ll sum[50005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--&&cin>>x>>y)
    {
        multiset<ll>s;
        unsigned long long ans=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=max(1,i-y);j<=i-x;j++)s.erase(s.find(sum[i-1]-sum[j-1]));
            for(int j=i+x-1;j<=min(n,i+y-1);j++)s.insert(sum[j]-sum[i-1]);
            if(i*(*s.rbegin())>0)ans^=i*(*s.rbegin());
            else ans^=i*(ULLONG_MAX+(1+*s.rbegin()));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
/*
long long 1 2
数组 1 2
freopen 1 2
文件名 1 2
函数返回值 1 2
Windows大样例 1 2
Linux大样例
txt提交的文件 1 2

g++ query.cpp -o query.exe -O2 -std=c++14 -static -Wall
query.exe

*/