#include<bits/stdc++.h>
using namespace std;
const long long N = 1e5+100;
long long n,m;
long long minhe = 0x3f3f3f3f3f3f3f3f;
long long minp = 0;
long long mnow = 0;
long long ans = 0;
struct node
{
	long long a,b,mul;
}cy[N];
bool cmp(node aa,node bb)
{
	return aa.a < bb.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
	{
		cin >> cy[i].a >> cy[i].b;
		if(cy[i].a + cy[i].b < minhe)
		{
			minhe = cy[i].a + cy[i].b;
			minp = i;
		}
		else if(cy[i].a + cy[i].b == minhe && cy[i].a < cy[minp].a)
		{
			minp = i;
		}
	}
	sort(cy+1,cy+n+1,cmp);
	for(int i = 0;i <= n;i++)
	{
		if(cy[i].a > cy[minp].a) break;
		mnow += cy[i].a;
		ans = max(ans,(long long)2*((m-mnow)/minhe)+i);
	}
	cout << ans << '\n';
	return 0;
}
