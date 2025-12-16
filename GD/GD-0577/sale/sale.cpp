#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5003,mod=998244353;
int c,T,n,m;
ll ans;
ll f[N*2+3];
bool vis[N];
struct node{
	ll v;
	int w,id;
	bool operator <(const node& x)const{
		if(this->v*x.w==x.v*this->w&&this->v==x.v)
			return this->id<x.id;
		if(this->v*x.w==x.v*this->w)
			return this->v>x.v;
		return this->v*x.w>x.v*this->w;
	}
};
vector<node> g,h;
int in(){
	int f=1,ans=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c==45)
			f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		ans=ans*10+c-48;
		c=getchar();
	}
	return f*ans;
}
bool check(){
	h=g;
	for(int i=0;i<n;++i)
		h[i].w=vis[i]?1:2;
	sort(h.begin(),h.end());
	int x=m;
	ll s=0;
	for(node t:h){
		if(x>=t.w){
			x-=t.w;
			s+=t.v;
		}
	}
	memset(f,0,sizeof(f));
	for(int i=0;i<n;++i){
		for(int j=m;j>=h[i].w;--j)
			f[j]=max(f[j],f[j-h[i].w]+h[i].v);
	}
	return f[m]==s;
}
void dfs(int x){
	if(x==n){
		if(check()){
			++ans;
			if(ans==mod)
				ans=0;
		}
		return;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=0;
	dfs(x+1);
}
//inline void con(){
//	freopen("con","w",stdout);char c[128];
//	FILE* t=popen("fc sale.out sale4.ans","r");
//	while(fgets(c,sizeof(c),t))
//		printf("%s",c);
//}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=in(),T=in();
	while(T--){
		n=in(),m=in();
		for(int i=0;i<n;++i)
			g.push_back({in(),0,i});
		ans=0;
		dfs(0);
		printf("%lld\n",ans);
		g.clear();
	}
//	con();
	return 0;
}
/*
348937018
765410894
382705447
394760285
382705447
*/
