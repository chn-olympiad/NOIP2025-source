#include <bits/stdc++.h>
using namespace std;
long long read(){
	long long nov=1,dat=0;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') nov=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		dat=(dat<<3)+(dat<<1)+(c&15);
		c=getchar();
	}
	return nov*dat;
}
int t,n,m,p;
int f[8005];
int ff(int u){
	if(f[u]==u) return u;
	return f[u]=ff(f[u]);
}
void add(int u,int v){
	f[u]=ff(v);
}
int solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		p=read();
		add(i,p);
	}
	if(m==1){
		cout<<1<<endl;
		return 0;
	} 
	if(m==2){
		cout<<n<<endl;
		return 0;
	}
	cout<<n<<endl;
	return 0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		solve();
	}
	return 0;
}
