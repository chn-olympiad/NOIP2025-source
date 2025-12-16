#include <bits/stdc++.h> 

using namespace std;
int t, n, m;
struct point{
	int fa,d=0,s=0,v=0;
};
int pan(point a,point b)
{
	return a.d>b.d;
}
void solve()
{
	point p[8005];
	int h = 0;
	long long val = 0; 
	cin >> n >> m;
	for(int i = 2; i <= n; i++)
	{
		cin >> p[i].fa;
		p[i].d = p[p[i].fa].d + 1;
		p[p[i].fa].s++;
		h = max(h,p[i].d);
	}
	sort(p+2,p+n+1);
	for(int i = 2; i <= n; i++)
	{
		if(p[i].s)
		{
		
		}
	}
	cout << val << endl;
}
int main(){
	cin.tie(0); 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--)
	{
		solve();
	}
	return 0;
}
