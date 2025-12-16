#include<bits/stdc++.h>
using namespace std;

namespace smilemask{
	#define rd read()

	inline int read(){
		int num=0,sign=1;char ch=getchar();
		while(!isdigit(ch)){
			if(ch=='-'){
				sign=-1;
			}
			ch=getchar();
		}
		while(isdigit(ch)){
			num=(num<<1)+(num<<3)+ch-'0';
			ch=getchar();
		}
		return num*sign;
	}
	
	const int N=20;
	const int inf=1e9;
	
	int f[N][1<<N],val[1<<N];
	int n,m,tmp[1<<N];
	vector <int> G[N];
	
	void dfs(int u){	
		f[u][0]=0;
		for(int v:G[u]){
			dfs(v);
			for(int S=0;S<(1<<(n+1));S++)
				tmp[S]=-inf;
			for(int S=0;S<(1<<(n+1));S++){
				if(f[u][S]==-inf)
					continue;
				for(int T=0;T<(1<<(n+1));T++){
					if(f[v][T]==-inf)
						continue;
					tmp[S|T]=max(tmp[S|T],f[u][S]+f[v][T]); 
				} 
			}
			for(int S=0;S<(1<<(n+1));S++)
				f[u][S]=tmp[S];
		}
		
		for(int S=0;S<(1<<(n+1));S++)
			tmp[S]=-inf;
		for(int S=0;S<(1<<(n+1));S++){
			for(int i=0;i<=n;i++){
				tmp[S|(1<<i)]=max(tmp[S|(1<<i)],f[u][S]+val[S|(1<<i)]);
			}
		}
		for(int S=0;S<(1<<(n+1));S++)
			f[u][S]=tmp[S];
	}

	void Main(){
		n=rd,m=rd;
		for(int i=1;i<=n;i++)
			G[i].clear(); 
		for(int i=2;i<=n;i++){
			int p=rd;
			G[p].push_back(i);
		}
		for(int S=0;S<(1<<(n+1));S++){
			val[S]=0;
			while(S>>val[S]&1) val[S]++;	
//			cout<<S<<' '<<val[S]<<endl;
		}
		for(int i=1;i<=n;i++)
			for(int S=0;S<(1<<(n+1));S++)
				f[i][S]=-inf;
		dfs(1);
		int ans=0;
		for(int S=1;S<(1<<(n+1));S++)
			ans=max(ans,f[1][S]);
		cout<<ans<<endl; 
	}

}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=smilemask::read(); 
	while(T--) smilemask::Main();
	return 0;
}
/*
noip2025 rp++

1
5 2
1 1 2 2
*/

