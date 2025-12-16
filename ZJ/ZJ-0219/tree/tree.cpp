#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace l_mid_r{
	const int N=8005;
	int n,m,ans,cnt,s[N],col[N],h[N];
	vector<int> t[N];
	inline int rd(){
		int x=0,f=1;char ch=getchar();
		while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
		while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
		return x*f;
	}
	void dfs(int x,int pre,int d){
		if(d!=0&&t[x].size()!=1) ans+=t[x].size()-1+1+1;
		else{
			int cnt=0;
			for(int i:t[x]){
				if(i==pre) continue;
				dfs(i,x,d+1),cnt=max(cnt,(int)t[i].size());
			}
			ans+=cnt+1;
		}
	}
	void gt(int x,int pre){
		h[x]|=(1<<(col[x]-1));
		for(int i:t[x]){
			if(i==pre) continue;
			gt(i,x);h[x]|=h[i];
		}
		for(int i=0;;i++){
			if(h[x]&(1<<i)) continue;
			cnt+=i;break;
		}
	}
	void solve(int x){
		if(x==n+1){
			for(int i=1;i<=n;i++) h[i]=s[i]=0;
			cnt=0,gt(1,0);
			ans=max(ans,cnt);
			return ;
		}
		for(int i=0;i<=n;i++) col[x]=i,solve(x+1);
	}
	int main(){
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		int T=rd();
		while(T--){
			n=rd(),m=rd(),ans=0;
			for(int i=1;i<=n;i++) t[i].clear();
			for(int i=2;i<=n;i++){
				int u=rd();
				t[u].push_back(i);
				t[i].push_back(u);
			}
			if(m<=3) dfs(1,0,0);
			else solve(1);
			printf("%lld\n",ans);
		}
		return 0;
	}
}
signed main(){return l_mid_r::main();}
