#include<bits/stdc++.h>
#define pb push_back
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
bool _a;
vector<int> s[8010];
int fa[8010];
int f[20][100010];
int g[100010];
int n,m;
bool _b;
int lowbit(int x){
	return ((x)&(-x));
}
void dfs(int x){
	for(int i=0;i<s[x].size();i++){
		int y=s[x][i];
		dfs(y);
		for(int j=0;j<=(1<<n)-1;j++){
			g[j]=f[x][j];
		}
		for(int j=0;j<=(1<<n)-1;j++){
			if(g[j]==-1)	continue;
			for(int k=0;k<=(1<<n)-1;k++){
				if(f[y][k]==-1)	continue;
				f[x][j|k]=max(f[x][j|k],g[j]+f[y][k]);
			}
		}
	}
	for(int j=0;j<=(1<<n)-1;j++){
		g[j]=f[x][j];
	}
	for(int i=0;i<=(1<<n)-1;i++){
		if(g[i]==-1)	continue;
		for(int j=0;j<n;j++){
			f[x][(1<<j)|i]=max(f[x][(1<<j)|i],g[i]);
		}
	}
	for(int i=(1<<n)-1;i>=1;i--){
		for(int j=n;j>0;j--){
			if(lowbit(~i)==(1<<j) && (f[x][i]!=-1)){
//				bitset<4> fw=i;
//				cout<<fw<<" "<<j<<"\n";
				f[x][i]+=j;
			}
		}
	}
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	cerr<<abs(&_a-&_b)*1.0/1024/1024<<"    MB\n\n\n";
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			s[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			s[fa[i]].pb(i);
		}
		
		if(n<=18){
			for(int i=1;i<=n;i++){
				for(int j=0;j<=(1<<n)-1;j++){
					f[i][j]=-1;
				}
				f[i][0]=0;
			}
			dfs(1);
			int ans=0;
			for(int i=0;i<=(1<<n)-1;i++){
				ans=max(ans,f[1][i]);
			}
			cout<<ans<<"\n";
			continue;
		}
		cout<<n*(n+1)/2<<"\n";
	}
	return 0;
}
