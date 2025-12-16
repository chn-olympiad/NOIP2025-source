#include<bits/stdc++.h>
using namespace std; 
bool cmp(pair<int,pair<int,int> > a,pair<int,pair<int,int> > b)
{
	return a.second.first>b.second.first;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	bool flag_A=1,flag_B=1; 
	long long n=0,m=0,min1=1e9,min2=1e9,min1p=0,min2p=0;//mÊÇÇ®
	cin>>n>>m;
	vector<pair<int,pair<int,int> > > candy(n+10);
	for(int i=0;i<n;i++)
	{
		cin>>candy[i].second.first>>candy[i].second.second;
		candy[i].first=i;
		if(candy[i].second.first<min1)
		{
			min1=candy[i].second.first;
			min1p=i;
		}
		if(candy[i].second.second<min2)
		{
			min2=candy[i].second.second;
			min2p=i;
		}
		if(candy[i].second.first!=candy[i].second.second) flag_A=0;
		if(candy[i].second.first<candy[i].second.second) flag_B=0;
	}
	cout<<min1<<endl<<min1p<<endl<<min2<<endl<<min2p<<endl;
	if(flag_A==1)
	{
		cout<<m/min1;
		return 0;
	}
	int cnt=m/(min1+min2);
	cnt*=2;
	int k=m%(min1+min2);
	if(k>=min1) cnt++;
	cout<<cnt;
} 
