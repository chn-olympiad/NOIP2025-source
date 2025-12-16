#include<bits/stdc++.h>
#define Code using
#define By namespace
#define CChara std
Code By CChara;
#define int long long
struct candy
{
	int first;
	int second;
	int sum;
}arr[200010];
int ans=-114514;
bool cmp(candy A,candy B)
{
	return A.sum<B.sum;
}
bool cmp2(candy A,candy B)
{
	return A.first<B.first;
}
int presum[200010];//前缀和 
signed main()
{
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//Check this before handing in!
	//找到第一个问题！ 
	int n,m;
	cin>>n>>m; 
	for(int i=0;i<n;i++)
	{
		cin>>arr[i].first>>arr[i].second;
		arr[i].sum=arr[i].first+arr[i].second;
	}
	sort(arr,arr+n,cmp2);
	presum[0]=arr[0].first;
	for(int i=1;i<n;i++)
	{
		presum[i]=presum[i-1]+arr[i].first;
	}
//	for(int i=0;i<n;i++)
//	{
//		cout<<presum[i]<<' ';
//	}
//	cout<<endl;
	sort(arr,arr+n,cmp);
	for(int i=0;i<=(m/arr[0].sum);i++)
	{
		int tmpans=i*2;
		auto tmp=upper_bound(presum,presum+n,m-i*arr[0].sum)-presum;
//		cout<<"test "<<i<<' '<<tmpans<<' '<<m-i*arr[0].sum<<' '<<tmp<<' '<<presum[tmp]<<endl; 
		ans=max(ans,tmpans+tmp);
	}
	cout<<ans;
	return 0;
}

