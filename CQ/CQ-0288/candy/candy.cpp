#include<bits/stdc++.h>
#define int __int128
#define rep(i,a,b) for(int i(a);i<=(b);++i)
#define req(i,a,b) for(int i(a);i>=(b);--i)
// #define sort stable_sort
using namespace std;
// only for non-negative
inline void read(int &x)
{
	x=0; char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while('0'<=ch&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m; read(n),read(m);
	vector<pair<int,int>> cand(n);
	for(auto &[x,y]:cand) read(x),read(y);
	sort(cand.begin(),cand.end(),[](auto &x,auto &y)
	{
		int sumx=x.first+x.second,sumy=y.first+y.second;
		if(sumx!=sumy) return sumx<sumy;
		if(x.first!=y.first) return x.first<y.first;
		return x.second<y.second;
	});
	auto best=cand[0];
	auto eval=[&](int x)->pair<int,int>
	{
		auto [cx,cy]=best;
		if((cx+cy)*x>m) return {-1,-1};
		int res=0,mm=m;
		mm-=(cx+cy)*x,res+=x*2;
		sort(cand.begin(),cand.end(),[](auto &xx,auto &yy)
		{
			if(xx.first!=yy.first) return xx.first<yy.first;
			return xx.second<yy.second;
		});
		for(auto [nx,ny]:cand) if(mm>=nx) mm-=nx,++res;
		return {res,mm};
	};
	int l=0,r=m,ans=-1;
	while(r-l>5)
	{
		int mid1=l+(r-l)/3,mid2=r-(r-l)/3;
		auto v1=eval(mid1),v2=eval(mid2);
		if(v1>=v2) r=mid2,ans=v1.first;
		else l=mid1,ans=v2.first;
	}
	rep(i,l,r) ans=max(ans,eval(i).first);
	cout<<(int64_t)ans<<endl;
	return 0;
}
