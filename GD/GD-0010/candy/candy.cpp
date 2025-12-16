#include <bits/stdc++.h>
#define ll long long
using namespace std;
namespace lch{
const int N=1e5+10;
int n; ll m;
int main(){
	scanf("%d%lld",&n,&m);
	ll minn=1e18;
	vector<int> one;
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%d%d",&x,&y);
		minn=min(minn,(ll)x+y);
		one.push_back(x);
	}
	sort(one.begin(),one.end());
	ll sum=0; ll ans=0;
	for(int i=0;i<one.size();i++){
		if(sum<=m) ans=max(ans,i+(m-sum)/minn*2);
		sum+=one[i];
	}
	if(sum<=m) ans=max(ans,(ll)one.size()+(m-sum)/minn*2);
	printf("%lld\n",ans);
	return 0;
}

}
int main(){
#ifndef LCH
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
	return lch::main();
}


