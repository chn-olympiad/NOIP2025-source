#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8009;
const int MOD=998244353;


inline int read(){
	char ch=getchar();
	int cnt=0,op=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			op=-1;
		}
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		cnt=cnt*10+ch-'0';
		ch=getchar();
	}
	return cnt*op;
}
int cnt,head[N],nxt[2*N],to[2*N];
int n,m,T,s[N],ans,p[N];
bool vst[N];
void add(int u,int v){
	to[++cnt]=v;
	nxt[cnt]=head[u];
	head[u]=cnt;
	return ;
}

void bfs(int u,int fa){
	int sum=0;
	queue<int> q;
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
		if(v==fa||vst[v]){
			continue;
		}
		sum++;
		vst[v]=1;
		q.push(v);
	}
	int num=0;
	s[u]=1;
	if(sum==0){
		p[u]=1;
		ans+=p[u];
		return ;
	}
	while(!q.empty()){
		int v=q.front();
		q.pop();
		bfs(v,u);
		s[u]+=s[v];
		if(s[v]==1){
			num++;
		}
		p[u]=max(p[v]+1,p[u]);
	}
	p[u]=p[u]+num;
	if(num==s[u]-1){
		ans++;
	}
	ans-=num;
	/*
	if(sum==s[u]-1){
		p[u]=sum+1;
		
		ans-=(sum-1);
	}
	*/
	ans+=p[u];
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int u=read();
			add(i,u);
			add(u,i);
		}
		bfs(1,0);
/*
		for(int i=1;i<=n;i++){
//			cout<<p[i]<<' '<<s[i]<<endl;
		}
		for(int i=head[2];i;i=nxt[i]){
			cout<<to[i]<<' ';
		}
*/
		fill(p+1,p+1+n,0);
		fill(s+1,s+1+n,0);
		fill(nxt+1,nxt+2*n,0);
		fill(vst+1,vst+1+n,0);
		cout<<ans<<endl;
	}
	return 0;
} 
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3






9
13



 





*/
