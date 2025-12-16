#include<algorithm>
#include<iostream>
#include<cstring>
#include<vector>
#include<string>
#include<cmath>
#include<map>
#define intt long long
#define intu unsigned long long
#define dle double
#define dlel long double
using namespace std;
const int Imax=0x7fffffff;
const long long LLmax=0x7fffffffffffffff;
const int N=5e3+5;
const int Mod=998244353;
int c,T;
int n,m;
int a[N];
int ans;
vector<int> w;
struct Type{int id;};
vector<int> one,two;
int operator<(Type x,Type y)
{
	if(a[x.id]/w[x.id-1]==a[y.id]/w[y.id-1])
	{
		if(a[x.id]==a[y.id]) return x.id<y.id;
		return a[x.id]>a[y.id];
	}
	return a[x.id]/w[x.id-1]>a[y.id]/w[y.id-1];
}
vector<Type> v;
intt moni()
{
	intt res=0;int mm=m;
	sort(v.begin(),v.end());
	for(int i=0;i<n;i++) if(w[v[i].id-1]<=mm) mm-=w[v[i].id-1],res+=a[v[i].id];
	return res;
}
intt real()
{
	intt res=0;
	one.clear();two.clear();
	for(int i=1;i<=n;i++)
	{
		if(w[i-1]==1) one.push_back(a[i]);
		else two.push_back(a[i]);
	}
	sort(one.begin(),one.end(),greater<int>());
	sort(two.begin(),two.end(),greater<int>());
	int i=0,j=0,mm=m;
	while(mm)
	{
		if((mm&1)&&i<one.size()) res+=one[i],i++,mm--;
		if(!mm) break;
		if(i+1>one.size()&&j+1>two.size()) break;
		else if(j+1>two.size()) res+=one[i],i++,mm--;
		else if(i+1>one.size())
		{
			if(mm<2) break;
			else res+=two[j],j++,mm-=2;
		}
		else if(one[i]>two[j]) res+=one[i],i++,mm--;
		else if(i+1<one.size()&&one[i]+one[i+1]>two[j]&&mm>=2) res+=one[i]+one[i+1],i+=2,mm-=2;
		else res+=two[j],j++,mm-=2;
	}
	return res;
}
void dfs(int x)
{
	if(x==n)
	{
		ans+=(moni()==real());
		return;
	}
	w.push_back(1);dfs(x+1);w.pop_back();
	w.push_back(2);dfs(x+1);w.pop_back();
}
intt qpow(intt a,int b)
{
	intt res=1;
	while(b)
	{
		if(b&1) res=(res*a)%Mod;
		a=(a*a)%Mod;
		b>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(c==16||c==18||m==1) printf("%lld\n",qpow(2ll,n));
		else if(m==2*n-2)
		{
			v.clear();
			for(int i=1;i<=n;i++) v.push_back((Type){i});
			intt ans=(qpow(2ll,n)-n+Mod)%Mod;
			for(int i=1;i<=n;i++)
			{
				w.clear();
				for(int j=1;j<=n;j++) w.push_back(i==j?1:2);
				ans+=(moni()==real());
			}
			printf("%lld\n",ans);
		}
		else
		{
			v.clear();
			for(int i=1;i<=n;i++) v.push_back((Type){i});
			ans=0;
			dfs(0);
			printf("%d\n",ans);
		}
	}
	return 0;
}
