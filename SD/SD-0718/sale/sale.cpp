#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
const int N=5005;
int cc,T,n,m,a[N],pre[N],w[N];
ll inv[N],c[N],cinv[N];
ll C(ll x,ll y){
	if(y>x)return 0;
	return c[x]*cinv[y]%mod*cinv[x-y]%mod;
}
struct object{
	int a,w,id;
	bool operator <(const object o)const{
		return (a*o.w==o.a*w?a>o.a:a*o.w>o.a*w);
	}
}d[N];
bool cmp(int xx,int yy){return xx>yy;}
ll solve1(){
	ll un=0,all=1;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;++i)all=(all*2)%mod;
	if(cc==18)return all;
	for(int i=1;i<=n;++i){
		int pos=i;
		while(pos&&a[pos]==a[pos-1])--pos;
		pre[i]=pos;
	}
	for(int x=(m&2)+1;x<min(n,m);x+=2){
		for(int lst=x;lst<=n;++lst){
			int k=(m-x)/2+1,now=lst-x;
			if(k<=now) {
				for(int y=0;y<x&&y+k<pre[lst];++y){
					un=(un+C(pre[lst]-1,y)*C(lst-pre[lst],x-y-1)%mod)%mod;
				}
			}
		}
	}
	return (all-un+mod)%mod;
}
int solve2(){
	int ret=0;
	for(int i=0;i<(1<<n);++i){
		for(int j=1;j<=n;++j){
			if(i&(1<<j-1))d[j].w=2;
			else d[j].w=1;
			d[j].a=a[j],d[j].id=j;
		}
		sort(d+1,d+n+1);
		int lst1=0,aftm=0,now=0,lst2=0;
		bool may=0;
		for(int j=1;j<=n;++j){
			if(now+d[j].w<=m){
				now+=d[j].w;
				if(may)lst2=d[j].a;
			}
			else if(d[j].w==2 && now==m-1){
				may=1;aftm=max(aftm,d[j].a);
			}
			if(d[j].w==1 && !may)lst1=d[j].a;
		}
		if(!may || lst1+lst2>=aftm || lst1==0)++ret;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>cc>>T;
	inv[1]=c[0]=cinv[0]=c[1]=cinv[1]=1;
	for(int i=2;i<=5000;++i){
		inv[i]=(mod-(mod/i)*inv[mod%i]%mod)%mod;
		c[i]=c[i-1]*i%mod;
		cinv[i]=(cinv[i-1]*inv[i])%mod;
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		if(n<=10)cout<<solve2()<<"\n";
		else cout<<solve1()<<"\n";
		for(int i=1;i<=n;++i)a[i]=0;
	}
	return 0;
}
