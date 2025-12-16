//#include<bits/stdc++.h>
//using namespace std;
//const int N=1e6;
//int v[N],w[N];
//int dp[N];
//int main()
//{
//	int n,m;cin>>n>>m;//n个物品,m容量
//	for(int i=1;i<=n;i++)cin>>v[i]>>w[i];
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=m;j>=w[i];j--)
//		{
//			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
//		}
//	}
//	cout<<dp[m];
//}
#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e6;
int n,m;
int v[N],w[N];
int dp[N];
struct node{
	int v,w;
	int id;
};
node arr[N];
int ksm(int a,int b)
{
	int res=1;
	while(b!=0)
	{
		if(b%2==1)res*=a;
		a*=a;
		b>>=1; 
	}
	return res;
}
void init(int x)
{
//	printf("WAITING------\n");
	for(int i=1;i<=n;i++)
	{
		w[i]=x%2+1;
//		printf("i=%d w[i]=%d\n",i,w[i]);
		x/=2;
	}
}
void dps()
{
//	printf("RUNNNING!!!!!!\n");
//	for(int i=1;i<=n;i++)
//	{
//		cout<<v[i]<<" "<<w[i]<<endl;
//	}
	for(int i=0;i<=m+1;i++)dp[i]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=w[i];j--)
		{
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
//	cout<<dp[m]<<endl;
//	printf("FINNNALLY\n");
	//dp[m]存着在当前w下的最大原价 
}
int sum=1;
bool cmp(node a,node b)
{
	if((sum/a.w*a.v)==(sum/b.w*b.v))
	{
		if(a.v==b.v)return a.id<b.id;
		else return a.v>b.v;
	}
	else return (sum/a.w*a.v)>(sum/b.w*b.v);
}
int moni()
{
	sum=1;
	for(int i=1;i<=n;i++)
	{
		arr[i].v=v[i];
		arr[i].w=w[i];
		arr[i].id=i;
		sum*=w[i];
//		printf("arr[%d].v=%d  arr[%d].w=%d\n",i,arr[i].v,i,arr[i].w);
	}
	int lm=m;
	sort(arr+1,arr+1+n,cmp);
//	for(int i=1;i<=n;i++)
//	{
//		cout<<arr[i].id<<" ";
//	}
//	cout<<endl;
	int cost=0;
	for(int i=1;i<=n;i++)
	{
		if(lm>=arr[i].w)
		{
			cost+=arr[i].v;
			lm-=arr[i].w;
		}
	}
	return cost;
}
void solveA()
{
	cout<<ksm(2,n)<<endl;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>v[i];
	int a=v[1];bool fl=0;
	for(int i=1;i<=n;i++)
	{
		if(v[i]!=a)fl=1;
	}
	if(fl==0)
	{
		solveA();
		return ; 
	}
	int cnt=0;
//	cout<<ksm(2,n);
	int res=0;
	for(int i=1;i<=ksm(2,n);i++)
	{
		init(cnt);
//		for(int j=n;j>=1;j--)cout<<w[j]<<" ";
//		cout<<endl;
		cnt++;
		dps();
//		printf("LAST--------\n"); 
//		cout<<dp[m]<<" "<<moni()<<endl;
		if(dp[m]==moni())
		{
			res++;
		}
	}
	cout<<res%998244353<<endl;
}
signed main()
{
//	freopen("D:\\GD-0664\\sale\\sale2.in","r",stdin);
//	freopen("D:\\GD-0664\\sale\\rrrrres.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)
	{
		solve();
	}
 } 
/*
0 1
3 2
1 3 5
*/
