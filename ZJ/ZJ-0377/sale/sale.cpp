#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5005;
const ll mo=998244353;
int n,m;
struct node{
	ll a,w;
	double v;
};

node s0[maxn],s[maxn];

bool cmp(node xx,node yy){
	return xx.v>yy.v;
}

ll dfs2(int u,int mn){
	if(u==n){
		return 0;
	}
	
	ll res=0;
	if(s[u+1].w<=mn){
		res=max(res,dfs2(u+1,mn-s[u+1].w)+s[u+1].a);
	}
	res=max(res,dfs2(u+1,mn));
	return res;
}

ll dfs1(int u){
	if(u==n){
		for(int i=1;i<=n;i++){
			s[i]=s0[i];
			s[i].v=1.0*s[i].a/s[i].w;
		}
		sort(s+1,s+1+n,cmp);
		ll sum1=0,sum2=0;
		for(int i=1;i<=n;i++){
			if(sum2+s[i].w<=m)sum2+=s[i].w,sum1+=s[i].a;
		}
		if(dfs2(0,m)==sum1)return 1;
		else return 0;
	}
	ll res=0;
	s0[u+1].w=1;
	res=(res+dfs1(u+1)%mo)%mo;
	s0[u+1].w=2;
	res=(res+dfs1(u+1)%mo)%mo;
	return res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	if(c>=1&&c<=5){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>s0[i].a;
			cout<<dfs1(0)%mo<<"\n";
		}
	}
	return 0;
}
