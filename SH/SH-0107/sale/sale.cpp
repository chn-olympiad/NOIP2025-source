#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll p=998244353;
int c,t;
ll n,m,ans,d[11];
bool bm[11];	//暴枚 
struct candy
{
	int xian_jia,yuan_jia,id;
	double xjb;
}a[5003];
ll blmj(int k,int money)	//暴力枚举 
{
	if(k==n)
	{
		ll yuan_jia=0;
		for(int i=0;i<n;i++)
			if(bm[i])
				yuan_jia+=a[i].yuan_jia;
		return yuan_jia;
	}
	ll maxyj=0;	//最大原价 
	//买
	if(money+d[k]<=m)
	{
		bm[k]=true;
		maxyj=max(maxyj,blmj(k+1,money+d[k]));
	}
	//不买 
	bm[k]=false;
	maxyj=max(maxyj,blmj(k+1,money));
	return maxyj;
}
bool cmp_gmcl(candy x,candy y)
{
	if(x.xjb==y.xjb&&x.yuan_jia==y.yuan_jia)
		return x.id<y.id;
	if(x.xjb==y.xjb)
		return x.yuan_jia>y.yuan_jia;
	return x.xjb>y.xjb;
}
ll gmcl()	//购买策略 
{
	candy XJB[11];	//性价比 
	for(int i=0;i<n;i++)
		XJB[i].xjb=a[i].yuan_jia*1.0/d[i],XJB[i].xian_jia=d[i],XJB[i].yuan_jia=a[i].yuan_jia,XJB[i].id=i;
	sort(XJB,XJB+n,cmp_gmcl);
	int money=m;
	ll sum=0;
	for(int i=0;i<n;i++)
		if(money>=XJB[i].xian_jia)
		{
			sum+=XJB[i].yuan_jia;
			money-=XJB[i].xian_jia;
		}
	return sum;
}
void dfs(int k)
{
	if(k==n)
	{
		if(blmj(0,0)==gmcl())
		{
			ans++;
//			cout<<ans<<":";
//			for(int i=0;i<n;i++)
//				cout<<d[i]<<" ";
//			cout<<"\n";
		}
		return;
	}
	d[k]=1;
	dfs(k+1);
	d[k]=2;
	dfs(k+1);
}
bool cmp(candy x,candy y)
{
	if(x.yuan_jia==y.yuan_jia)
		return x.id<y.id;
	return x.yuan_jia>y.yuan_jia;
}
void quick_pow(ll u)
{
	ll k=2,anss=1;
	while(u)
	{
		if(u&1)
		{
			anss*=k;
			anss%=p;
		}
		k*=k;
		k%=p;
		u>>=1;
	}
	ans+=anss;
	ans%=p;
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c<=5)	//暴力枚举，理论时间复杂度O(t*2^4n)，对样例3 fc用时21.23s 
	{
		while(t--)
		{
			cin>>n>>m;
			ans=0;
//			cout<<t<<":\n";
			for(int i=0;i<n;i++)
				cin>>a[i].yuan_jia;
			dfs(0);
			cout<<ans<<"\n";
		}
		return 0; 
	}
	if(c==7||c==8||c==9||c==14||c==15)	//m=2，买一颗/两颗 
	{
		while(t--)
		{
			cin>>n>>m;
			ans=0;
			for(int i=1;i<=n;i++)
				cin>>a[i].yuan_jia,a[i].id=i;
			sort(a+1,a+1+n,cmp);
//			for(int i=1;i<=n;i++)
//				cout<<a[i].yuan_jia<<" "<<a[i].id<<"\n";
			//一颗
			double xjb=a[1].yuan_jia*1.0/2;
			ll u=0;
			for(int i=1;i<=n;i++)
				if(a[i].yuan_jia<xjb||(a[i].yuan_jia==xjb&&a[i].id>a[1].id))
					u++;
//			cout<<"u:"<<u<<"\n";
			quick_pow(u);
			//两颗 
			quick_pow(n-2);
			cout<<ans<<"\n";
		}
		return 0;
	}
	if(c==17)
	{
		while(t--)
		{
			cin>>n>>m;
			ans=0;
			for(int i=1;i<=n;i++)
				cin>>a[i].yuan_jia,a[i].id=i;
			sort(a+1,a+1+n,cmp);
//			for(int i=1;i<=n;i++)
//				cout<<a[i].yuan_jia<<" "<<a[i].id<<"\n";
			ll minuss=0;
			for(int i=1;i<=n;i++)
			{
//				cout<<t<<" "<<i<<"\n";
				candy XJB[1003];	//性价比 
				for(int j=1;j<=n;j++)
				{
					XJB[j]=a[j];
					XJB[j].xjb=a[j].yuan_jia*1.0/2;
				}
				XJB[i].xjb*=2;
				sort(XJB+1,XJB+n+1,cmp_gmcl);
//				for(int j=1;j<=n;j++)
//					cout<<"("<<XJB[j].yuan_jia<<" "<<XJB[j].xjb<<" "<<XJB[j].id<<")";
//				cout<<"\n"; 
				if(XJB[n].yuan_jia!=a[n].yuan_jia)
					minuss++;
			}
			quick_pow(n);
			cout<<(ans+p-minuss)%p<<"\n";
		}
		return 0;
	}
	if(c==16||c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>ans;
			ans=0;
			quick_pow(n);
			cout<<ans<<"\n";
		}
		return 0;
	}
	return 0;
}
/*
7 1
3 2
1 2 3
*/
/*
10:39 
目前只写出来前五个点的暴力 
m=2的特殊情况写完发现写错了……
10:54
又把c=16和18的情况写了
大概是对的 
11:27
17也写出来了，花时间太长了 
*/
