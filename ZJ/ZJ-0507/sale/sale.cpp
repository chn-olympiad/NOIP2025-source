#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define i128 __int128
const int N=5e4+10;
const int mod=998244353;

int n,m;
struct MEY{
	int a,w;
	double xjb;
	int id;
};
MEY p[N];
ll ans=0;
int a[N],w[N];
ll binpow(int a,int b){
	if(b==0) return 1;
	ll tmp=binpow(a,b/2);
	if(b%2){
		return tmp%mod*tmp%mod*a%mod;
	}else return tmp%mod*tmp%mod;
}
bool cmp1(MEY x,MEY y){
	if(x.xjb==y.xjb){
		if(x.a==y.a){
			return x.id<y.id;
		}else return x.a>y.a;
	}else return x.xjb>y.xjb;
}
ll mm,sum,sum1;
void dfs2(ll mm,int len,ll jz){
	if(mm<0) return;
	if(len>n){
		sum1=max(sum1,jz);
		return;
	}
	dfs2(mm-p[len].w,len+1,jz+p[len].a);
	dfs2(mm,len+1,jz);
}
void s1d5(){
	for(int i=1;i<=n;i++){
		p[i].a=a[i];
		p[i].w=w[i];
		p[i].xjb=(p[i].a*1.0/p[i].w);
	}
	sort(p+1,p+n+1,cmp1);
	mm=m;
	sum=0;
	sum1=0;
	for(int i=1;i<=n;i++){
		if(mm<p[i].w){
			continue;
		}
		mm-=p[i].w;
		sum+=p[i].a;
	}
	dfs2(m,1,0);
	if(sum==sum1){
		ans++;
	}
}
void dfs1(int len){
	if(len>n){
		s1d5();
		return;
	}
	w[len]=1;
	dfs1(len+1);
	w[len]=2;
	dfs1(len+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		bool qxd=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[1]) qxd=false;
		}
		if(qxd){
			cout<<binpow(2,n)<<"\n";
			continue;
		}
		if(n<=10){
			ans=0;
			dfs1(1);
			cout<<ans%mod<<"\n";
		}
	}
	return 0;
}
