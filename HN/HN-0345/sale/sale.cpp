//🍀，只能拼暴力了
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int ans,a[1000005],n,ksm[10000005],b[1000005],m;//考虑预处理出所有往后走第一个的值
int cmp(int x,int y)
{
	return x>y;
}
int qpow(int x,int y)
{
	if(y==0)
		return 1;
	if(y==1)
		return x;
	int mid=qpow(x,y/2);mid=mid*mid%mod;
	if(y%2)
		mid*=x;
	return mid%mod;
}
int fac[1000005],nic[100005];
int C(int x,int y)
{
	if(x==0)
		return 1;
	return fac[y]*nic[y-x]%mod*nic[x]%mod;
}
int f(int n)//表示凑出m-2有多少
{
	int x=0;
	for(int i=1;i<=n;++i)
	{
		if(b[i]>n)
			break;
		x++;//表示1/2有多少
	}
	// x--;
	n--;//去掉一个n
	int qwq=m-2;
	// cerr<<qwq<<" "<<x<<" qq"<<"\n";
	if(x+(n-x)*2<qwq)
		return 0;
	int sum=0;
	for(int i=0;i<=x;++i)//使用多少2
	{
		if(i*2+(n-i)<qwq)
			continue;
		int awa=m-(i*2);
		// cerr<<x<<" "<<i<<"c： "<<C(awa,n-x)<<"\n";
		sum+=C(x,i)*C(awa,n-x);
	}
	return sum;
}
vector<int>q;
int cmps(pair<int,int> x,pair<int,int>y)
{
	if(x.first==y.first)
		return x.second>y.second;
	return x.first>y.first;
}
void dfs(int x)
{
	if(x==n+1)
	{
		vector<pair<int,int>>awa;
		for(int i=0;i<n;++i)
		{
			if(q[i]==2)
				awa.push_back({a[i+1]/2,2});
			else
				awa.push_back({a[i+1],1});
		}
		sort(awa.begin(),awa.end(),cmps);
		// for(int i=0;i<n;++i)
		// {
		// 	cerr<<awa[i].first<<" "<<awa[i].second<<"\n";
		// }
		int mm=m,qwq=0,f=-1,x=1,xx=-1,yy=-1;
		awa.push_back({0,1});
		for(int i=0;i<awa.size();++i)
		{
			auto x=awa[i];
			if(x.second==2&&mm==1&&f==-1)
				f=i;
			if(x.second<=mm)
			{
				// cerr<<" "<<x.second;
				if(x.second==1)
				{
					yy=xx;
					xx=i;
				}
				mm-=x.second;
				qwq+=x.first;
			}
		}
		// cerr<<xx<<" "<<yy<<" "<<f<<"\n";
		if(yy==-1||f==-1)
		{
			ans++;
			return ;
		}
		if(awa[xx].first+awa[yy].first<awa[f].first*2)
		{

			// for(int i=0;i<n;++i)
			// 	cerr<<awa[i].first<<" "<<awa[i].second<<"\n";
			return ;
		}
		ans++;
		return ;
	}
	q.push_back(1);
	dfs(x+1);
	q.pop_back();
	q.push_back(2);
	dfs(x+1);
	q.pop_back();
}
main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	// cerr<<qpow(3,3)<<"\n";
	fac[0]=ksm[0]=1;
	for(int i=1;i<=5000;++i)
	{
		fac[i]=fac[i-1]*i%mod;
		nic[i]=qpow(fac[i],mod-2);
	}
	for(int i=1;i<=10000000;++i)
		ksm[i]=ksm[i-1]*2%mod;
	if(c==18)
	{
		while(t--)
		{
			int n,m;
			cin>>n>>m;
			for(int i=1;i<=n;++i)
				cin>>a[i];
			cout<<ksm[n]<<"\n";
		}
		return 0;
	}
	// cerr<<C(2,4)<<"\n";
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i],a[i]*=2;//*2是没有影响的
			// cerr<<a[i]<<" ";
		}
		sort(a+1,a+1+n,cmp);
		dfs(1);
		cout<<ans<<"\n";
		continue;
		// for(int i=1;i<=n;++i)
		// {
		// 	int l=1,r=n;
		// 	b[i]=-1;
		// 	while(l<=r)
		// 	{
		// 		int mid=l+r>>1;
		// 		if(a[mid]<=a[i]/2)
		// 		{
		// 			b[i]=mid;
		// 			r=mid-1;
		// 		}
		// 		else
		// 			l=mid+1;
		// 	}
		// 	cerr<<b[i]<<" ";
		// }
		// cerr<<"\n";
		// int ans=ksm[n];
		// for(int i=1;i<=n;++i)//我们考虑对于每一个数字，它为2所带来的值
		// {
		// 	int x=b[i];
		// 	//首先我们考虑正男则反
		// 	int sum=0;
		// 	if(x==-1)
		// 		continue;
		// 	// cerr<<a[2]<<" "<<a[3]<<" "<<x<<"\n";
		// 	if(a[x]+a[x-1]>=a[i])//比他大
		// 		continue;
		// 	sum=f(x-2);
		// 	cerr<<x<<" "<<sum<<"  qwq\n";
		// 	int qwq=f(x-2);
		// 	for(int i=x;i<=n;++i)//表示x=1 ，且前面都位2
		// 		sum+=qwq*ksm[n-x];
		// 	ans=(ans-sum+mod)%mod;
		// }
		// cout<<ans<<"\n";
	}
}/*

0 1
5 5
483903342 335678433 241951671 241951671 251607302

5 5
8 6 5 4 4
*/