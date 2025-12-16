#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
const int N=5005;
const int mod=998244353;
//int a[N];
struct tg{
	int bh;
	int xjb;
	int yj;
}a[N];
int f[N];
bool cmp(tg x,tg y){
	if(x.xjb!=y.xjb){
		return x.xjb>y.xjb;
	}
	else{
		if(x.yj!=y.yj){
			return x.yj>y.yj;
		}
		else{
			return x.bh<y.bh;
		}
	}
}
int main()
		
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool ff=1;
		int ans=1;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod;
		}
		cout<<ans<<endl;
	}
	
	
	return 0;
}
