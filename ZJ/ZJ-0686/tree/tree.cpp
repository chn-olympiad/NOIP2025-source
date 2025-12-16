#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int t;
int n, m;
int a[N];
int nxt[N][N];
int cnt[N];
long long ans;
int num;
bool l;

void dfs(int t){
	if (cnt[t]==0){
		if (!l){
			num=0;
			ans++;
		}
		l=true;
		a[t]=num;
		num++;
		//printf("%d: %d  ans: %d\n", t, a[t], ans);
		return ;
	}
	num=0;
	for (int i=0; i<cnt[t]; i++){
		dfs(nxt[t][i]);
		a[t]=max(a[t], a[nxt[t][i]]+1);
	}
	l=false;
	ans+=a[t]+1;
	//printf("%d: %d  ans: %d\n", t, a[t], ans);
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--){
		for (int i=0; i<N; i++){
			a[i]=cnt[i]=0;
			for (int j=0; j<N; j++)	
				nxt[i][j]=0;
		}
		ans=0;
		num=0;
		scanf("%d %d", &n, &m);
		for (int i=2; i<=n; i++){
			int f;
			scanf("%d", &f);
			nxt[f][cnt[f]]=i;
			cnt[f]++;
		}
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
}
