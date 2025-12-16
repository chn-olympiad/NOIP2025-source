bool m2;
#include <bits/stdc++.h>
using namespace std;

const long long N = 100;

vector<long long> e[N];

long long n, m, qwq, a[N]; 

void read(){
	cin>>n>>m;
	for(long long i=2;i<=n;i++){
		long long fa;
		cin>>fa;
		e[fa].push_back(i);
	}
}

void init(){

}

bitset<100> f[100];

long long calc(long long u){
	f[u].reset();
	f[u][a[u]]=1;
	long long ans=0;
	for(long long v : e[u]){
		ans+=calc(v);
		f[u]|=f[v];
	}
	for(long long i=0;i<=n;i++){
		if(!f[u][i]) return i+ans;
	}
}

void dfs(long long id){
	if(id==n+1){
		qwq=max(qwq,calc(1));
		return ;
	}
	for(long long i=0;i<=n;i++){
		a[id]=i;
		dfs(id+1);
	}
}

void compute(){
	qwq=0;
	dfs(1);
	cout<<qwq<<'\n';
}

void clear(){
	for(long long i=1;i<=n;i++) e[i].clear();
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
//	cerr<<(&m2-&m1-1)/1024.0/1024.0<<"MB\n";
	fre("tree");
	int t;
	cin>>t;
	while(t--)
	run();
	return 0;
}

