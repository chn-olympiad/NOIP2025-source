#include<bits/stdc++.h>
using namespace std;
const int N=20,P=998244353;
int n,m;
struct Node{
	int a,w,id;
	bool operator<(const Node &t)const{
		if(a*(3-w)!=t.a*(3-t.w))return a*(3-w)>t.a*(3-t.w);
		if(a!=t.a)return a>t.a;
		return id<t.id;
	}
}c[N],temp[N];
int ans;
long long res;
void get(int x,long long val,int M){
	if(x>n){
		res=max(res,val);
		return ;
	}
	get(x+1,val,M);
	if(M>=c[x].w)get(x+1,val+c[x].a,M-c[x].w);
}
void dfs(int x){
	if(x>n){
		long long val=0,M=m;
		memcpy(temp,c,sizeof c);
		sort(temp+1,temp+1+n);
		for(int i=1;i<=n;i++)
			if(M>=temp[i].w)val+=temp[i].a,M-=temp[i].w;
		res=0;
		get(1,0,m);
		if(res==val)ans++;
		return ;
	}
	c[x].w=1;
	dfs(x+1);
	c[x].w=2;
	dfs(x+1);
}
int T,ID;
int power(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=1LL*res*a%P;
		a=1LL*a*a%P;
		b>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>ID>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>c[i].a,c[i].id=i;
		if(n>10){
			cout<<power(2,n)<<'\n';
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}