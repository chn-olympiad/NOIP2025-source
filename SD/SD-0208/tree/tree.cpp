#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int t;
int n,m;
int fa[N];

int e[N],ne[N],h[N],cnt;
void add(int a,int b){
	e[++cnt] = b;
	ne[cnt] = h[a];
	h[a]= cnt;
}
int ans;
int val[N];

void dfs1(int x,int ct){
	if(h[x] == -1){
		val[x] = ct;
		if(ct == 0) ans++;
		return;
	}
	int num = 0;
	for(int i = h[x];~i;i = ne[i]){
		dfs1(e[i],num);
		num++;
	}
}

void dfs2(int x){
	if(val[x]!=-1) return;
	int maxx = 0;
	for(int i = h[x];~i;i =ne[i]){
		dfs2(e[i]);
		maxx = max(maxx,val[e[i]]);
	}
	val[x] = maxx+1;
	ans+=maxx+1+1;
}



int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		memset(h,-1,sizeof h);
		ans = 0;
		memset(val,-1,sizeof val);
		scanf("%d%d",&n,&m);
		for(int i = 2;i<=n;i++){
			scanf("%d",&fa[i]);
			add(fa[i],i);
		}
		
//		if(m == 1){
//			printf("1\n");
//			continue;
//		}
		if(m == 1){
			printf("%d\n",n+1);
			continue;
		}
		
		dfs1(1,0);
		dfs2(1);
//		for(int i = 1;i<=n;i++){
//			cout<<val[i]<<endl;
//		}
		printf("%d\n",ans);
		
	}
	
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
