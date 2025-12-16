#include <bits/stdc++.h>
#define LL long long
using namespace std;
LL n,m,T,x,fa[100005],ans1,s[1005][1005];
void fd(LL k,LL x){
	++s[k][x];
	if (fa[k]==k) return;
	fd(fa[k],x);
}
void fd1(LL k,LL x){
	--s[k][x];
	if (fa[k]==k) return;
	fd1(fa[k],x);
}
LL check(){
	LL ans=0;
	for (int i=1;i<=n;i++)
	  for (int j=0;j<=n;j++){
	  	if (s[i][j]==0){
	  		ans+=j;
	  		break;
		  }
	  }
	return ans;
}
void dfs(LL k){
	if (k>n){
		ans1=max(check(),ans1);
	}
	else{
		for (int i=0;i<n;i++){
			fd(k,i);
			dfs(k+1);
			fd1(k,i);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while (T--){
		cin>>n>>m;
		for (int i=2;i<=n;i++){
			cin>>x;
			fa[i]=x;
		}
		dfs(1);
		cout<<ans1<<endl;
		ans1=0;
	}
	return 0;
}//8pts
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
