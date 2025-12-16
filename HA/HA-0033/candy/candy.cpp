#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=1e5+10;
const int INF=1e18+9;

namespace IO{
	inline int read(){ int x=0,f=1; char ch=getchar(); while(ch<'0'||ch>'9'){ if(ch=='-') f=-1; ch=getchar(); } while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar(); return x*f; }
	inline void write(int x){ if(x<0) putchar('-'),x=-x; if(x>9) write(x/10); putchar(x%10+'0'); }
}using namespace IO;

namespace code{
	int n,m,ans,mxy=INF,res;
	
	struct candy{
		int x,y;
	}a[N];
	
	priority_queue<int,vector<int>,greater<int> > q;
	vector<int> v;

	void solve(){
		n=read(),m=read();
		for(int i=1;i<=n;++i){
			a[i].x=read(),a[i].y=read();
			q.push(a[i].x);
			mxy=min(mxy,a[i].x+a[i].y);
		}
		ans=m/mxy*2;
		while(!q.empty()){
			int x=q.top();q.pop();
			++res,m-=x;
			if(m<0) break;
			ans=max(ans,res+m/mxy*2);
		}
		write(ans);
	}
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	code::solve();
	return 0;
}

/*
2 10
4 1
3 3
*/
