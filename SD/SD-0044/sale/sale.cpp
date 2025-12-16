bool m2;
#include <bits/stdc++.h>
using namespace std;

const long long N = 5e3+10;

struct node{
	double x; long long w, id;
}tmp[20];

long long n, m, a[N], f[20], vis[20];

void read(){
	cin>>n>>m;
	for(long long i=1;i<=n;i++)cin>>a[i];
}

void init(){

}

bool check(){
	for(long long i=1;i<=n;i++){
		tmp[i]={1.0*a[i]/vis[i],a[i],i};
	}
	sort(tmp+1,tmp+1+n,[](node a,node b){
		return a.x!=b.x?a.x>b.x:a.w!=b.w?a.w>b.w:a.id<b.id;
	});
	long long num=0, cnt=m;
	for(long long i=1;i<=n;i++){
		if(vis[tmp[i].id]<=cnt){
			cnt-=vis[tmp[i].id];
			num+=tmp[i].w;
		}
	}
	memset(f,0,sizeof f);
	for(long long i=1;i<=n;i++){
		for(long long j=m;j>=vis[i];j--){
			f[j]=max(f[j],f[j-vis[i]]+a[i]);
		}
	}
	return num>=f[m];
}

long long dfs(long long i){
	if(i==n+1) return check();
	long long ans=0;
	vis[i]=1;
	ans+=dfs(i+1);
	vis[i]=2;
	ans+=dfs(i+1);
	return ans;
}

void solve1(){
	cout<<dfs(1)<<'\n';
}

void compute(){
	if(n<=10){
		solve1();
		return ;
	}
}

void clear(){

}

void run(){
	read();
	init();
	compute();
	clear();
}

void fre(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}

bool m1;

int main(){
	cerr<<(&m2-&m1-1)/1024.0/1024.0<<"MB\n";
	fre("sale");
	int c, t;
	cin>>c>>t;
	while(t--) run();
	return 0;
}

