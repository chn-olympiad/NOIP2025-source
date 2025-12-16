#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans;
long long mon,cnt;
long long db=2000000001;
int di;
long long x[100001];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		long long a;
		cin>>x[i]>>a;
		db=min(db,a+x[i]);
	}
	ans=m/db*2; 
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++)
    {
        mon=mon+x[i];cnt++;
        if(mon>m) break;
        ans=max(ans,cnt+(m-mon)/db*2);
    }
    cout<<ans;
}
/*
看起来贪心？
思路：
首先记录最小糖果对最多能买几个 
然后从小到大依次累加，每个只买一个，如果比原来的ans大就加上 
*/
