#include<iostream>
#include<cstdio>
#include<algorithm>
using std::cin;using std::cout;
constexpr int N=100005;
int n,x[N],y[N],g=2e9+9;
long long m,ans,s;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>n>>m;for(int i=1;i<=n;++i){cin>>x[i]>>y[i];g=std::min(g,x[i]+y[i]);}
	std::sort(x+1,x+n+1);
	for(int i=0;i<=n;++i){s+=x[i];ans=std::max(ans,i+(m-s)/g*2);}
	cout<<ans;
	return 0;
}
