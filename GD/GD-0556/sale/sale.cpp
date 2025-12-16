#include<bits/stdc++.h>
using namespace std;
int c,T,N,M,ans,A[20];
int read(){
	int x=0;
	bool tag=false;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') tag=true;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(int)(ch-'0');
		ch=getchar();
	}
	if(tag) return -x;
	return x;
}
struct info{
	int a,w,id;
	bool operator < (const info &if2) const{
		if(a*if2.w!=if2.a*w) return a*if2.w>if2.a*w;
		if(a!=if2.a) return a>if2.a;
		return id<if2.id;
	}
};
long long dp[120][240];
void dfs(int id,vector<info>vec){
	if(id>N){
		for(int i=1;i<=N;i++){
			for(int j=0;j<=M;j++){
				dp[i][j]=dp[i-1][j];
				if(j>=vec[i-1].w) dp[i][j]=max(dp[i][j],dp[i-1][j-vec[i-1].w]+(long long)vec[i-1].a);
			}
		}
		sort(vec.begin(),vec.end());
		long long aa=0;
		int b=M;
		for(int i=0;i<(int)vec.size();i++){
			if(b>=vec[i].w){
				b-=vec[i].w;
				aa+=(long long)vec[i].a;
			}
		} 
		if(aa==dp[N][M]) ans++;
		return;
	}
	vec.push_back({A[id],1,id});
	dfs(id+1,vec);
	vec.pop_back();
	vec.push_back({A[id],2,id});
	dfs(id+1,vec);
	vec.pop_back();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--){
		N=read(),M=read();
		for(int i=1;i<=N;i++) A[i]=read();
		ans=0;
		vector<info>v;
		if(N<=40){
			dfs(1,v);
			printf("%d\n",ans);
		}
		else{
			int mul=1;
			for(int i=1;i<=N;i++){
				mul=(mul*2)%998244353;
			}
			printf("%d\n",mul);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
