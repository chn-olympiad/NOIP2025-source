#include <bits/stdc++.h>
using namespace std;
//~ #define calc_tm

#ifdef calc_tm
bool SM;
#endif

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	typedef long long ll;
	const int N=1e5+10;
	int n;
	ll m,x[N],y,mi=1e18,ans;
	int main(){
		ios::sync_with_stdio(0);
		cin.tie(0); cout.tie(0);
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		cin>>n>>m;
		rep(i,1,n){
			cin>>x[i]>>y;
			mi=min(mi,x[i]+y);
		}
		sort(x+1,x+n+1);
		rep(i,1,n){
			x[i]+=x[i-1];
			if(x[i]>m)break;
			ans=max(ans,i+(m-x[i])/mi*2);
		}
		ans=max(ans,m/mi*2);
		cout<<ans;
		return 0;
	}
}

#ifdef calc_tm
bool EM;
#endif

signed main(){
	
	#ifdef calc_tm
	auto ST=clock();
	#endif
	
	zyc::main();
	
	#ifdef calc_tm
	cerr<<'\n';
	cerr<<double(&EM-&SM)/1048576<<"MB\n";
	cerr<<double(clock()-ST)/CLOCKS_PER_SEC<<"ms\n";
	#endif
	
	return 0;
}
//最优策略一定形如：
//一部分糖果只买一颗
//一种糖果一直买直到用完？

//把所有 x 从小到大排序，并找到最小的 x+y 值
//然后枚举选了 x 的到几的前缀，看剩下的够除多少 x+y
//OK
//好像有问题
//应该没问题又推了一下
