#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;long long m,minn=(long long)1e18,minx=(long long)1e18;
	vector<long long> arr;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		long long x,y;
		cin>>x>>y;
		arr.emplace_back(x);
		minn=min(minn,x+y);
		if(x+y<minn)
			minn=x+y,minx=x;
		else if(x+y==minn)
			minx=min(minx,x);
	}
	sort(arr.begin(),arr.end());
	long long ans=0;
	int idx=0;
	for(int i=0;i<n-1;i++)
	{
		if(arr[i]+arr[i+1]<=minn)
		{
			m-=arr[i]+arr[i+1];i++;
			ans+=2;
		}
		else
		{
			idx=i;
			break;
		}
	}
	long long tmp=m/minn;
	m-=minn*tmp;
	ans+=tmp*2;
	long long mpt=m, mpans=ans;
	for(int i=idx;i<n;i++)
	{
		if(m>=arr[i])
		{
			m-=arr[i];
			++ans;	
		}
	}
	long long lku=0;
	if(tmp)
	{
		m=mpt+minx;
		lku=mpans-1;//cout<<<<" ";
		for(int i=idx;i<n;i++)
		{
			if(m>=arr[i])
			{
				m-=arr[i];
				++lku;	
			}
		}		
	}
	cout<<max(ans,lku);
	return 0;
}
/*
照着T2按性价比 
在于第二项的性价比如何抉择
若往后性价比>=minn性价比，往后选
然后在剩下的数中填第二项 
6 20
1 999
2 999
3 999
3 5
4 999
5 999

6 15
1 999
2 999
3 999
3 5
4 999
5 999
*/ 
