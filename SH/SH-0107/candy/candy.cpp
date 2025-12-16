#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n,m,v[200005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	if(n<=1000&&m<=10000)	//前13个测试点：背包 
	{
		ll f[2002][10004];
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++)
		{
			ll x,y;cin>>x>>y;
			v[i+n]=x;
			v[i]=x+y;
		}
		//先考虑一次性买两个相同糖果，完全背包 
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
			{
				f[i][j]=f[i-1][j];
				if(j>=v[i]&&f[i][j-v[i]]+2>=f[i][j])
					f[i][j]=f[i][j-v[i]]+2;
			}
		//再考虑买单独的一个糖果，01背包 
		for(int i=n+1;i<=n+n;i++)
			for(int j=1;j<=m;j++)
			{
				f[i][j]=f[i-1][j];
				if(j>=v[i]&&f[i-1][j-v[i]]+1>=f[i][j])
					f[i][j]=f[i-1][j-v[i]]+1;
			}
//		for(int i=1;i<=2*n;i++)
//		{
//			for(int j=1;j<=m;j++)
//				cout<<f[i][j]<<" ";
//			cout<<"\n";
//		}
		cout<<f[2*n][m]<<"\n";
		return 0;
	}
	bool flagA=true;
	ll minx=2147483647,minxy=2147483647;
	for(int i=1;i<=n;i++)
	{
		ll x,y;cin>>x>>y;
		if(x!=y)
			flagA=false;
		minx=min(minx,x);
		minxy=min(minxy,x+y);
	}
	if(flagA)	//测试点14，特殊性质A 
	{
		cout<<m/minx<<"\n";
		return 0;
	}
	cout<<m/minxy+(m%minxy)/minx<<"\n";	//测试点15 16，特殊性质B 
	return 0;
}
/*
9:10
预估得分80（前16个点）
未对拍
*/ 
