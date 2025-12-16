#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,x[100005],y;
long long m,minn=INT_MAX;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>x[i]>>y,minn=min(minn,1LL*x[i]+y);
    sort(x+1,x+n+1);
    ll pre=0,ans=m/minn*2;
    for(int i=1;i<=n;i++)
    {
        pre+=x[i];
        if(pre<=m)ans=max(ans,i+(m-pre)/minn*2);
    }
    cout<<ans;
    return 0;
}
/*
30min写完（到9:15）
long long 1 2
数组 1 2
freopen 1 2
文件名 1 2
函数返回值 1 2
Windows大样例 1 2
Linux大样例 1
txt提交的文件 1 2

g++ candy.cpp -o candy.exe -O2 -std=c++14 -static -Wall
candy.exe

*/