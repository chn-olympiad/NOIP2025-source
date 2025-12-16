#include<bits/stdc++.h>
#define ll long long
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define of(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=5010;
vector <int> a[N];
int fa[N];
int n,m; 
int T;
int cx[N][N];
int now[N];
int dfs1(int u,int sum){
//	cout<<u<<endl;
	fo(i,0,n)cx[u][i]=0;
	cx[u][now[u]]=1;
	int len=a[u].size();
	fo(i,0,len-1){
		int v=a[u][i];
		sum+=dfs1(v,0); 
	}
	fo(i,0,n){
		if(cx[u][i]==0){
			sum+=i;
			break;
		}
	}
	fo(i,0,n){
		cx[fa[u]][i]= (cx[fa[u]][i]|cx[u][i] );
	}
	return sum;
}
int ans;
void dfs2(int ceng){
//	cout<<ceng<<endl;
	if(ceng==n+1){
		ans=max(dfs1(1,0),ans);
		return;
	}
	fo(i,0,n-1){
		now[ceng]=i;
		dfs2(ceng+1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		fo(i,2,n){
			int u;cin>>u;
			fa[i]=u;
			a[u].push_back(i);
		}
		dfs2(1);
		cout<<ans<<endl;
		ans=0;
		fo(i,1,n){
			fa[i]=0;
			a[i].clear();
		}
	}
	return 0;
}
/*2
5 2
1 1 2 2
7 2
1 1 2 2 2 3*/
