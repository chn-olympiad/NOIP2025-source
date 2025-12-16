#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5005;
int c,T,n,m,ans,a[N];
struct node{
	double w;
	int c,val;
};
bool cmp(node A,node B){
	if(A.w==B.w) return A.val>B.val;
	return A.w>B.w; 
}
void solve1(){
	ans=0;
	for(int s=0;s<(1<<n);++s){
		node vec[12];
		for(int i=1;i<=n;++i){
			vec[i].val=a[i];
			vec[i].c=(s>>(i-1)&1)+1;
			vec[i].w=vec[i].val*1.0/vec[i].c;
		}
		sort(vec+1,vec+1+n,cmp);
		int res=0,nw=m;
		for(int i=1;i<=n;++i){
			if(nw>=vec[i].c)nw-=vec[i].c,res+=vec[i].val;
		}
		bool ok=1;
		for(int ss=0;ss<(1<<n)&&ok;++ss){
			int sum=0,mm=m;
			for(int i=1;i<=n;++i){
				if(ss>>(i-1)&1){
					mm-=vec[i].c;
					sum+=vec[i].val;
					if(mm<=0) break;
				}
			} 
			if(mm>=0&&sum>res)ok=0;
		}
		ans+=ok;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		if(n<=10){
			solve1();
			continue;
		}
		bool fla=1;
		for(int i=2;i<=n&&fla;++i){
			if(a[1]!=a[i]) fla=0;
		}
		if(fla||m==2*n-1){
			ans=1;
			for(int i=1;i<=n;++i) ans=ans*2%mod;
			cout<<ans<<"\n";
			continue; 
		}
	}
	return 0;
}

