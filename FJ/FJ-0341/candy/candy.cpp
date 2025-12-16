#include<bits/stdc++.h>	//1235
#define ll long long
using namespace std;
const int M = 1e5+5;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	ll n,m,x,y,s = 0,a[M],mn = 2e9+5;
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>x>>y;
		a[i] = x;
		mn = min(mn,x+y);
	}
	s += m/mn*2;
	m %= mn;
	sort(a,a+n);
	for(int i=0;i<n;i++)
		if(a[i] <= m)
		{
			s++;
			m -= a[i];
		}
	cout<<s<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0; 
}
//#include<bits/stdc++.h>	//1237
//#define ll long long
//using namespace std;
//const int M = 1e5+5;
//struct node{int x,y;}a[M];
//priority_queue<pair<int,int>> q;
//int main()
//{
//	freopen("candy.in","r",stdin);
//	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0), cout.tie(0);
//	ll n,m,s = 0;
//	cin>>n>>m;
//	for(int i=0;i<n;i++)
//	{
//		cin>>a[i].x>>a[i].y;
//		q.push({-a[i].x,i});
//	}
//	while(q.size())
//	{
//		int b = -q.top().first, c = q.top().second;
//		q.pop();
////		cout<<b<<endl;
//		if(b <= m)
//		{
//			s++;
//			m -= b;
//			if(b == a[c].x) q.push({-a[c].y,c});
//			else q.push({-a[c].x,c});
//		}
//		else break;
//	}
//	cout<<s<<endl;
//	fclose(stdin);
//	fclose(stdout);
//	return 0; 
//}
