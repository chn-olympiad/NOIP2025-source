#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 5005
#define mod 998244353
ll c,t,n,m;
ll a[N];
ll inv[N];
ll pre[N];
ll pw[N];
ll qk_pw(ll x,ll k){
	ll res=1,bs=x;
	while(k){
		if(k&1) res=res*bs%mod;
		bs=bs*bs%mod;
		k>>=1;
	}
	return res;
}
ll C(ll x,ll y){
	return pre[x]*inv[y]%mod*inv[x-y]%mod;
}
ll b[N];
int p[N];
bool comp(ll x,ll y){
	int p=a[x]*b[y],q=a[y]*b[x];
	if(p==q){
		if(a[x]==a[y]) return x<y;
		else return a[x]>a[y];
	}else return p>q;
}
ll pll;
bool ds(int x,ll sum,int cnt){
	if(x>n) return sum>pll;
	bool p=ds(x+1,sum,cnt);
	if(cnt>=b[x]) p|=ds(x+1,sum+a[x],cnt-b[x]);
	return p;
}
ll ans;
void dfs(int x){
	if(x>n){
		sort(p+1,p+n+1,comp);
		pll=0;int cnt=m;
		for(int y=1;y<=n;y++){
			int i=p[y];
			if(cnt>=b[i]) cnt-=b[i],pll+=a[i];
		}
		bool flg=ds(1,0,m);
		ans-=flg;
		/*if(flg){
			for(int i=1;i<=n;i++)
				cout<<b[i]<<" ";
			cout<<endl;
			for(int i=1;i<=n;i++)
				cout<<b[p[i]]<<" ";
			cnt=0;
			for(int i=1;i<=n;i++){
				cnt+=b[p[i]];
				if(cnt==4){
					cout<<p[i]<<" ";
				}
			}
			cout<<endl<<endl;
		}
		/*ll cnt=m;
		for(int y=1;y<=n;y++){
			int i=p[y];
			if(cnt>=b[i]) cnt-=b[i];
			else if(cnt==1&&b[p[y-1]]==1&&a[i]>a[p[y-1]]){
				for(int j=1;j<=n;j++)
					cout<<b[j]<<" ";
				cout<<endl;
				return;
			}
		}*/
		return;
	}
	b[x]=2;
	dfs(x+1);
	b[x]=1;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=inv[0]=pre[0]=1;
	for(int i=1;i<=5000;i++){
		pw[i]=pw[i-1]*2%mod;
		inv[i]=qk_pw(i,mod-2)*inv[i-1]%mod;
		pre[i]=pre[i-1]*i%mod;
	}
	cin>>c>>t;while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		for(int i=1;i<=n;i++)
			p[i]=i;
		ans=pw[n];
		dfs(1);
		printf("%lld\n",ans);
	}
	/*
0 1 5 5
483903342 335678433 241951671 241951671 251607302
0 1 5 5  10 6 5 5 8

0 1 5 4
246265333 244638229 387883731 1627104 222404964
	*/
	return 0;
} 
