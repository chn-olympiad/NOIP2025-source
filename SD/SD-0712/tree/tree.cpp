#include<bits/stdc++.h>
#define f(i,a,b) for(auto i=a;i<=b;i++)
using namespace std;
const int maxn=8010;
vector<int> v[maxn];
int n,m;
namespace qwq{int a[10],tong[10][10],ans,ans1;
	void dfs1(int x){tong[x][a[x]]++;
		for(auto it:v[x]){
			dfs1(it);
			f(i,0,n-1) tong[x][i]+=tong[it][i];
		}f(i,0,n) if(!tong[x][i]){ans1+=i;break;} 
	}void dfs(int x){
		if(x==n){ans1=0;f(i,1,n) f(j,0,n) tong[i][j]=0;
			dfs1(1);ans=max(ans,ans1);
			return;
		}f(i,0,n-1) a[x]=i,dfs(x+1);
	}void solve(){ans=0;
		dfs(1);cout<<ans<<'\n';
	}
}
int main(){freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--){
		cin>>n>>m;f(i,1,n) v[i].clear();
		f(i,2,n){int fa;cin>>fa;v[fa].push_back(i);}
		if(n<=7) qwq::solve();
		else if(m==n-1) cout<<n*(n+1)/2<<'\n';
		else if(m==1) cout<<n+1<<'\n';
	}
	return 0;
}
