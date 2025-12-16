#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,mod=1e9+7;
struct node
{
	int x,y,id;
}a[N];
bool cmp1(node x,node y)
{
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y)
{
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].id=i;
	sort(a+1,a+n+1,cmp1);
	int fx=a[1].x,fy=a[1].y,f=0;
	sort(a+1,a+n+1,cmp2);
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		if(m<a[i].x||a[i].x+a[i-1].x>=fx+fy) break;
		m-=a[i].x;
		ans++;
		f=a[i].x;
	}
	ans+=m/(fx+fy)*2;
	m%=(fx+fy);
	if(m+f>=fx+fy) ans++;
	cout<<ans;
	return 0;
}
/*
8:51 AC 100pts
---
贪心题。

显然奇数和偶数是一对一对取的。

显然不可能超过两种糖果同时选奇数和偶数，否则把它们全部转移到较为便宜的一对就行了。 

之后，其它每种至多选一个。显然从便宜的开始选。停止选的情况有两种：

- 没钱了。
- 不优。

不优的情况只有一种，和上一个加起来超过选一对。

于是就快乐地做完了。 
*/