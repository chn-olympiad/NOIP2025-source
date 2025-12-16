#include<iostream>
#include<cmath>
#include<cstdio>
#include<vector>
using namespace std;

const int N=8005,M=10;

vector<int> e[N];
int p[N],a[N][N],s[N],v[N],l[N],cnt[M+5];
int n,m,x,y,T,ans=0;

void check(int k,int p){
	a[k][k]=1;
	for(auto i:e[k]){
		a[k][i]=1;
		check(i,k);
		for(int j=1;j<=n;j++) a[k][j]|=a[i][j];
	}
	return;
}

void dfs(int k){
	if(k>n){
		int sum=0;
		for(int i=1;i<=n;i++){
			for(int i=0;i<=M;i++) cnt[i]=0;
			for(int j=i;j<=n;j++){
				if(a[i][j]) cnt[v[j]]++;
			}
			int st=0;
			while(cnt[st]) st++;
			sum+=st;
		}
		ans=max(ans,sum);
		return;
	}
	if(!l[k]){
		v[k]=0;dfs(k+1);
	}
	for(int i=1;i<=M;i++){
		v[k]=i;dfs(k+1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();cout.tie();
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];	
			l[p[i]]=1;
			e[p[i]].push_back(i);
		} 
		check(1,0);ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
