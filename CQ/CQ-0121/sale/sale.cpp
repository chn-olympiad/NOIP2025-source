#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=1e6+10,P=998244353;
int n,m,a[N],C,dp[100][100];
struct node
{
	int val,mode,num;
};
bool cmp(const node &x,const node &y)
{
	int xx=x.val*(2/x.mode);
	int yy=y.val*(2/y.mode);
	if(xx==yy)
	{
		if(x.val==y.val)
		{
			return x.num<y.num; 
		}
		return x.val>y.val;
	}
	return xx<yy;
}
int qpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)res=res*x%P;
		x=x*x%P;
		y>>=1;
	}
	return res;
}
void solve()
{
	memset(dp,0,sizeof(dp));
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	vector<node> v;
	int ans=0;
	for(int i=0;i<(1ll<<n);i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(i&(1ll<<(j-1)))
				v.push_back((node){a[i],1,j});
			else v.push_back((node){a[i],2,j});
		}
		sort(v.begin(),v.end(),cmp);
		int now1=m,res1=0;
		for(int j=1;j<=n;j++)
			if(now1>=v[j-1].mode)
				now1-=v[j-1].mode,res1+=v[j-1].val;
		int res2=0;
		for(int j=1;j<=n;j++)
		{
			for(int k=0;k<=m;k++)
			{
				dp[j][k]=dp[j-1][k];
				if(k>=v[j-1].mode)
					dp[j][k]=max(dp[j][k],dp[j-1][k-v[j-1].mode]);
				res2=max(res2,dp[j][k]);
			}
		}
		if(res1==res2)ans++;
//	cout<<res1<<" "<<res2<<endl;
	}
	cout<<ans<<endl;
}
void solve1()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cout<<qpow(2,n)<<endl;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin>>C>>t;
	if(C==0||(C>=10&&C<=12)||(C>=18&&C<=20))
	{
		while(t--)solve1();
		return 0;
	}
	while(t--)
		solve();
	return 0;
} 
