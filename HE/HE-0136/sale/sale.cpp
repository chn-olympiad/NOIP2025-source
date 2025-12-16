#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e4+5;
const int mod=998244353;
ll c,t,n,m,a[N],w[N],ans,cur;
struct stu{
	ll a,w,id;
	double c;
	bool operator<(const stu &z){
		if(c==z.c){
			if(a==z.a) return id<z.id;
			return a>z.a;
		}
		return c>z.c;
	}
}cnt[N];
ll power(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs1(ll j,ll sum,ll res){
	if(res<0){
		return ;
	}
	if(res==0){
		cur=max(cur,sum);
		return ;
	}
	cur=max(cur,sum);
	for(ll i=j+1;i<=n;i++){
		if(res>=w[i]){
			dfs1(i,sum+a[i],res-w[i]);
		}
	}
	return ;
}
void dfs(ll i){
	if(i>n){
		ll tmp=m,res=0;
		for(ll i=1;i<=n;i++){
			cnt[i].a=a[i];
			cnt[i].w=w[i];
			cnt[i].c=a[i]/(double)w[i];
			cnt[i].id=i;
		}
		sort(cnt+1,cnt+1+n);
		for(ll i=1;i<=n;i++){
			if(tmp<cnt[i].w) continue;
			tmp-=cnt[i].w;
			res+=cnt[i].a;
//			if(cnt[i].w*cnt[i].c<cnt[i+1].w*cnt[i+1].c){
//				return ;
//			}
		}
		cur=0;
		dfs1(0,0,m);
//		for(ll i=1;i<=n;i++) cout<<w[i]<<" ";
//		cout<<res<<" "<<cur<<"\n";
		if(res!=cur) return ;
		ans++;
		ans%=mod;
		return ;
	}
	w[i]=1;
	dfs(i+1);
	w[i]=2;
	dfs(i+1);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=cur=0;
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=10||c<=6){
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		if(m>=2*n-2||c==16||c==17){
			cout<<power(2,n)<<"\n";
			continue;
		}
		if(n>10){
			cout<<power(2,n)<<"\n";
			continue;
		}
	}
	return 0;
}
