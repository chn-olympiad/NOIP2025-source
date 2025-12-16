#include<bits/stdc++.h>
using namespace std;
struct cd{
	long long x,y;
};
int n;long long m;
vector<cd> lst;
bool cmp(const cd& a,const cd& b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	lst.resize(n);
	for(int i=0;i<n;i++) cin>>lst[i].x>>lst[i].y;
	long long mnPair=LLONG_MAX;
	for(int i=0;i<n;i++) mnPair=min(mnPair,lst[i].x+lst[i].y);
	//cout<<mnPair<<"\n";
	long long cnt=0,remain=m;
	sort(lst.begin(),lst.end(),cmp);
	int j=n;
	for(int i=0;i<n;i++)
	{
		if(remain>=lst[i].x&&lst[i].x<=mnPair/2)
		{
			remain-=lst[i].x;
			cnt++;
		}
		else
		{
			j=i;
			break;
		}
	}
	//cout<<cnt<<" "<<remain<<"\n";
	cnt+=remain/mnPair*2;
	remain%=mnPair;
	//cout<<cnt<<" "<<remain<<"\n";
	for(int i=j;i<n;i++)
	{
		if(remain>=lst[i].x)
		{
			remain-=lst[i].x;
			cnt++;
		}
		else break;
	}
	cout<<cnt;//cout<<"\n";
	//for(int i=0;i<n;i++) cout<<lst[i].x<<" "<<lst[i].y<<"\n";
	return 0;
}
