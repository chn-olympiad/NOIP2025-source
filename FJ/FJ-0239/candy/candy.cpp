#include<bits/stdc++.h>

using namespace std;

namespace FAST_IN
{
	const int MAXSZ=1<<20;
	char Buf[MAXSZ];
	char *p=nullptr,*e=nullptr;	
	char gc()
	{
		if(p==e||*p==EOF) e=(p=Buf)+fread(Buf,sizeof(char),MAXSZ,stdin);
		return *p++;
	}
	template<typename T>
	void read(T &num)
	{
		num=0;
		char ch=gc();
		bool Signed=1;
		while(ch=='\n'||ch==' '||ch=='\r') ch=gc();
		if(ch=='-') Signed=0,ch=gc();
		while(isdigit(ch)) num=(num<<1)+(num<<3)+(ch^48),ch=gc();
		num=Signed?num:(~num+1);
	}
	template<typename T,typename ...Arg>
	void read(T &a,Arg& ...b)
	{
		read(a);
		read(b...);
	}
};
using FAST_IN::read; 

typedef long long ll;
typedef pair<ll,ll> PLL;

const int MAX_N=1e5+10;

int n;
ll m;
PLL candies[MAX_N];
ll sum[MAX_N]; 

ll calc(ll mm)
{
	ll ans=0;
	for(int i=1;i<=n;i++)
	{
		if(mm<candies[i].first+candies[i].second) break;
		ans+=mm/(candies[i].first+candies[i].second);
		mm%=(candies[i].first+candies[i].second);
	}
	return ans*2; 
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n,m);
	for(int i=1;i<=n;i++)
		read(candies[i].first,candies[i].second);
	ll ans=0,mm=m;
	sort(candies+1,candies+1+n);
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+candies[i].first;
	sort(candies+1,candies+1+n,[](PLL a,PLL b){
		return a.first+a.second<b.first+b.second;
	});
	for(int i=0;i<=n;i++)
	{
		if(mm<sum[i]) break;
		ll temp=calc(mm-sum[i]);
		ans=max(ans,1ll*i+temp);
	}
	cout<<ans;
	return 0;
}
/*
期望分数100 

*/
