#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, ans, vis[1100000];
struct H
{
	double num;
	int id, idd, iddd, su;
	friend bool operator < (const H &a,const H &b)
	{
		if(a.num == b.num) return a.su < b.su;
		return a.num > b.num;
	}
};
priority_queue <H> q;
double xx[1100000], yy[1100000];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++)
	{
		double x, y;
		cin >> x >> y;
		if(x >= y)
		{
			q.push(H{x/2+y/2,1,i,1,0});
		}
		else
		{
			q.push(H{x,0,i,0,0});	
		} 
		xx[i] = x;
		yy[i] = y;
	}
//	for(int i=1;i<=n;i++)
//	{
//		if(xx[i]/2+yy[i]/2 <= 149) cout << xx[i]/2+yy[i]/2 << "\n";
//	}
//	cout << "aaa 903 " << xx[903] << " " << yy[903] << "\n";
	while(m > 0)
	{
		H now = q.top();
		q.pop();
//		cout << now.num << " " << now.id << " " << now.idd << " " << now.iddd  << " " << m<< "\n"; 
		int last = m;
		if(now.id == 1)
		{
			if(m >= now.num*2)
			{
				m -= now.num*2;
				ans += 2;
//				cout << "1\n";
				q.push(H{now.num,1,now.idd,now.iddd,now.su+1});
			}
			else
			{
				if(now.iddd == 0) q.push(H{yy[now.idd],0,now.idd,now.iddd,now.su+1});
				else if(now.iddd == 1) q.push(H{xx[now.idd],0,now.idd,now.iddd,now.su+1});
			}
		}
		else if(now.id == 0)
		{
			if(m >= now.num)
			{
				m -= now.num;
				ans++;
//				cout << "1\n";
				q.push(H{xx[now.idd]/2+yy[now.idd]/2,1,now.idd,now.iddd,now.su+1});
			}
		}
		if(last == m&&now.id!=1) break;
	}
	cout << ans; 
	return 0;	
} 
