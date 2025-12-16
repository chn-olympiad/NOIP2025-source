#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define Rep(j,l,r) for(int i=(l);i>=(r);--i)
#define INF 1e18
#define gc getchar()
using namespace std;
namespace fastIO{
	int read(){
		int x=0,f=1;
		char ch=gc;
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=-1;
			ch=gc;
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+(ch-'0');
			ch=gc;
		}
		return x*f;
	}
}
using namespace fastIO;
int n,m;
int x[100009],y[100009];
int mn=INF;
int ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	rep(i,1,n){
		x[i]=read(),y[i]=read();
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	int sum=0;
	rep(i,0,n){
		sum+=x[i];
		if(sum>m) break;
		int gt=(m-sum)/mn;
		ans=max(ans,(i+2*gt));
	}
	cout<<ans<<endl;
	return 0;
}

