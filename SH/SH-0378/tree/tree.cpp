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
int t;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		int n=read(),m=read();
		int x;
		rep(i,1,n-1) x=read();
		cout<<n+1<<endl;
	}
	return 0;
}

