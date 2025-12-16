#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
int c,t,n,m,vis[5005];
double arr[5005];
ll ans=0;
void dfs(int pos,int cnt)
{
	if(pos!=0)
	{
		for(int i = 1;i<=n;i++)
		{
			if(i==pos)continue;
			if(arr[i]==arr[pos])
			{
				ans--;
				break;
			}
			if(arr[i]>arr[pos]&&arr[i+1]<arr[pos])
			{
				if((arr[pos]>(arr[i]+arr[i+1])/2)&&m-cnt==i+(i>=pos))//
				{
					ans--;
				}
				break;
			}
		}
	}
	for(int i = 1;i<=n;i++)
	{
		if(!vis[i])
		{
			vis[i]=1;
			arr[i]/=2;
			dfs(i,cnt+1);
			vis[i]=0;
			arr[i]*=2;
		}
	} 
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=pow(2,n);
		for(int i  = 1;i<=n;i++)
		{
			cin>>arr[i];
		}
		arr[n+1]=INT_MAX; 
		sort(arr+1,arr+1+n,greater<long long>());
		dfs(0,1);
		cout<<(ans-2)%mod<<endl;
	}
	return 0;
} 
