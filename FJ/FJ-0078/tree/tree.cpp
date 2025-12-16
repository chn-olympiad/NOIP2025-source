#include<bits/stdc++.h>
using namespace std;

long long read(){
	long long x=0;
	bool flag=0;
	char f=getchar();
	while(f>'9'||f<'0'){
		if(f=='-')flag=1;
		f=getchar();
	}
	while(f<='9'&&f>='0'){
		x=x*10+f-'0';
		f=getchar();
	}
	if(flag)x=-x;
	return x;
}
const int N=8005,M=805;
long long n,m,fa[N],dp[N],g[365][365],s[N],d[N];
long long ans;
vector<int> e[N];
void answer(){
	for(int i=1;i<=n;i++)dp[i]=0,s[i]=0;
	for(int i=n;i>=1;i--){
		s[i]++;
		ans=ans+dp[i]+1;
		dp[fa[i]]=dp[i]+1;
		s[fa[i]]+=s[i];
	}
}
void dfs(int u){
	d[u]++;
	for(int v:e[u]){
		d[v]=d[u];
		dfs(v);
	}
}
void answer1(){
	for(int i=n;i>=1;i--){
		for(int k=0;k<=n;k++)g[i][k]=0;
		g[i][0]=1;
		for(int v:e[i]){
			for(int k=0;k<=n;k++){
				if(g[v][k]>0){
					g[i][k]+=g[v][k];
				}
			}
		}
		for(int k=1;k<=n;k++){
			if(g[i][k-1]>0)g[i][k]++;
		}
	}
	for(int i=0;i<=n;i++){
		ans=max(ans,g[1][i]);
	}
}
int a[8];
//bool x[8][8];
bitset<10> x[10];
void dfss(int u){
	if(u==n){
		for(int i=1;i<=n;i++){
			x[i]&=x[9];
		}
		long long sum=0;
		for(int i=n;i>=1;i--){
			x[i][a[i]]=1;
			int ss=0;
			for(int k=0;k<=n;k++){
				if(x[i][k])ss++;
				else break;
			}
			sum+=ss;
			x[fa[i]]|=x[i];
//			for(int k=0;k<=n;k++){
//				x[fa[i]][k]|=x[i][k];
//			}
		}
		ans=max(ans,sum);
//		if(sum==14){
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<endl;
//				for(int k=0;k<=n;k++){
//					cout<<x[i][k]<<' ';
//				}
//				cout<<endl;
//			}
//			cout<<endl;
//		}
		return ;
	}
	u++;
	for(int i=0;i<=n;i++){
		a[u]=i;
		dfss(u);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++)e[i].clear();
	    for(int i=2;i<=n;i++){
		    fa[i]=read();
		    e[fa[i]].push_back(i);
	    }
	    answer();
	    dfs(1);
	    if(m==2)ans=max(ans,n+1ll);
	    if(n<=7){
	    	dfss(0);
		}
	    if(n<=4000)
	        answer1();
	    printf("%lld\n",ans);
	}
	
	return 0;
} 
