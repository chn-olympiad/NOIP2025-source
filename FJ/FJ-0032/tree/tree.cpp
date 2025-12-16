#include<bits/stdc++.h>
int read(){
	int x=0,f=1;
	char ac=getchar();
	while(ac<'0'||ac>'9'){
		if(ac=='-') f=-1;
		ac=getchar();
	}
	while(ac>='0'&&ac<='9'){
		x=(x<<3)+(x<<1)+(ac-'0');
		ac=getchar(); 
	}
	return x*f;
}
int now,ans,n,t[16005],nxt[16005],cnt,h[8005],a[15],ma[15];
void add(int u,int v){
	t[++cnt]=v;
	nxt[cnt]=h[u];
	h[u]=cnt;
}
void dfs(int u,int f){
	int mb[8];
	for(int i=0;i<n;i++) mb[i]=ma[i];
	ma[a[u]]++;
	for(int i=h[u];i;i=nxt[i]){
		if(t[i]==f) continue;
		dfs(t[i],u);
	} 
	for(int i=0;i<n;i++){
		if(mb[i]==ma[i]){
			now+=i;
			break;
		}
	}
}
void solve(int num){
	if(num>n){
		now=0;
		dfs(1,0);
		ans=std::max(ans,now);
		return;
	}
	for(int i=0;i<n;i++){
		a[num]=i;
		solve(num+1);
	}
}
void work(){
	cnt=0;
	memset(h,0,sizeof(h));
	n=read();
	int m=read();
	ans=0;
	for(int i=2;i<=n;i++){
		int fa=read();
		add(fa,i);
	}
	solve(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) work();
	return 0;
}
