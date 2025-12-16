#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxn=1e5+5;
int n,m;
pair<int,int> dan[maxn];
int dui[maxn];
set<int> s;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		dan[i]={x,y};
		dui[i]=x+y;
	}
	sort(dan+1,dan+n+1);
	sort(dui+1,dui+n+1);
	int ans=0;
	int cur=m;
	int i=1;
	for(;i<=n;i++)
	{
		if(dan[i].first+dan[i+1].first>dui[1])
		{
			break;
		}
		//cout<<"!!!"<<dan[i]<<endl;
		cur-=dan[i].first;
		s.insert(dan[i].second);
		//cout<<"!!!"<<dan[i].second<<endl;
		ans++;
	}
	//cout<<"$$$"<<cur<<endl;
	//cout<<"^^^"<<dui[1]<<endl;
	ans+=2*(cur/dui[1]);
	cur=cur%dui[1];
	//cout<<"$$$"<<cur<<endl;
	if(i<=n)
	{
		s.insert(dan[i].first);
	}
	while(!s.empty())
	{
		if((*s.begin())<=cur)
		{
			cur-=(*s.begin());
			s.erase(s.begin());
			ans++;
		}
		else
		{
			break;
		}
	}
	cout<<ans;
	return 0;
} 
