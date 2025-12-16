#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
	ll x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)) x=x*10+(c-'0'),c=getchar();
	return x;
}
ll t,n,m,fa[10005];
vector<ll> v[10005];
ll siz[10005],f1[10005],f2[10005];
void dfs(ll x){
	for()
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read(),m=read();
		for(ll i=2;i<=n;i++) fa[i]=read();
		for(ll i=2;i<=n;i++) v[fa[i]].push_back(i);
		dfs(1);
		printf("%lld\n",f1[1]);
	}
	return 0;
}
