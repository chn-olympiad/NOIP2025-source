#include<iostream>
#include<algorithm>
using namespace std;

const long long INF = 0x3f3f3f3f3f3f3f3f;
long long n,m,ans;

struct Candy{
	long long x,y;
	bool operator < (const Candy &c) const
	{
		return x < c.x;
	}
}c[100005];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	long long sum = 0,mn = INF;
	for(int i = 1;i <= n;i += 1)
	{
		cin>>c[i].x>>c[i].y;
		mn = min(mn,c[i].x + c[i].y);
	}
	sort(c + 1,c + 1 + n);
	for(int i = 0;i <= n;i += 1)
	{
		sum += c[i].x;
		ans = max(ans,(m - sum) / mn * 2 + i);
	}
	cout<<ans;
	return 0;
} 
