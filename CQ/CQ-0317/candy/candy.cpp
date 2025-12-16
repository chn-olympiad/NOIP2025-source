#include<bits/stdc++.h>
using namespace std;
int a[100005],b[100005];
struct node
{
	long long n;
	int cnt;
	bool operator < (const node b)const
	{
		return n<b.n;
	}
};
node c[200005],d[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n;
	long long m;
	cin>>n>>m;
	int cnt=0;
	int minn=1e9;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		c[i]={a[i],1};
		minn=min(minn,a[i]+b[i]);
	}
	sort(c+1,c+n+1);
	long long sum=0;
	long long ans=m/minn*2;
	for(int i=1;i<=n;i++)
	{
		sum+=c[i].n;
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0;
}
//ganjuesidinglezenmebanwokaodenamechahaiyoujiuma
