#include <bits/stdc++.h>
using namespace std;
long long t,n,m,p,a,h[8005];
struct somebody{
	long long a,b,c;
};
somebody s[20005];
inline void add(long long a,long long b){
	p++;
	s[p].a=b;
	s[p].b=s[a].c;
	s[a].c=p;
	return ;
}
inline void dfs1(long long o,long long u){
	h[o]=1;
	for(int i=s[o].c;i;i=s[i].b){
		if(s[i].a!=u){
			dfs1(s[i].a,o);
			h[o]+=h[s[i].a];
		}
	}
	return ;
}
long long dfs2(long long o,long long u){
	long long d_x=h[o],d_t=0;
	for(int i=s[o].c;i;i=s[i].b){
		if(s[i].a!=u){
			d_t=max(d_t,dfs2(s[i].a,o));
		}
	}
	return d_x+d_t;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	*cin.tie(nullptr)<<fixed<<setprecision(20);
	cout.tie(nullptr)->ios_base::sync_with_stdio(false);
	cin>>t;
	while(t--){
		cin>>n>>m;
		p=0;
		for(int i=0;i<=n;i++){
			h[i]=0;
			s[i].c=0;
		}
		for(int i=2;i<=n;i++){
			cin>>a;
			add(i,a);
			add(a,i);
		}
		dfs1(1ll,0ll);
		cout<<dfs2(1ll,0ll)<<endl;
	}
	return 0;
}

