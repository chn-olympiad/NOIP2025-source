#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5005,mod=998244353;
int tst,n,m,a[N],to[N],vis[N],pw[N]; ll fac[N],ifac[N];
ll qp(ll x,int y){ ll res=1; for(;y;y>>=1,x=x*x%mod) if(y&1) res=res*x%mod; return res; }
ll C(int n,int m){ return n<m?0:fac[n]*ifac[m]%mod*ifac[n-m]%mod; }
void InabaMeguru(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d",a+i);
	sort(a+1,a+1+n);
	for(int i=n;i;i--)
		to[i]=upper_bound(a+1,a+1+i,a[i]/2)-a;
	ll res=0;
	if(n<=20){
		vector<pair<int,int>>s;
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++)
				if(i>>j&1) s.push_back({to[j],j});
			sort(s.begin(),s.end());
			int id=n-1,tmp=-1;
			while(id&&a[s[id].second]!=s[id].first) --id;
			tmp=id;
			while(id&&a[s[id].second]==s[id].first) --id;
			if(id==-1||tmp==-1) (res+=1)%=mod;
			else{
				int tm=m;
				tm-=(n-1-tmp)*2;
				tm-=(tmp-id);
				if(tm<=0) (res+=1)%=mod;
				else{
					int flag=1;
					for(int j=0;j<id;j++)
						if(a[s[j].second]==s[j].first)
							flag&=a[s[j].second]+a[s[tmp].second]<a[s[id].second];
					(res+=flag)%=mod;
				}
			}
			s.clear();
		}
		printf("%lld",res);
		return void();
	}
	for(int i=1;i<=n;i++) vis[i]=0;
	for(int i=n;i;i--){
		int j=i; while(j&&!vis[j]) --j;
		int k=a[vis[j]]-a[i]; j=0;
		while(j<=i&&a[j+1]<k) ++j;
		if(j>i) (res+=pw[i-1])%=mod;
		else{
			int x=0,y=0;
			for(int t=j+1;t<i;t++)
				if(a[t]/2>=k) ++x; else ++y;
			for(int u=0;u<=x;u++){
				int lim=max(0,m-1-x-x-y-u);
				for(int v=lim;v<=y;v++)
					(res+=C(x,u)*C(y,v))%=mod;
			}
		}
		if(!vis[to[i]]) vis[to[i]]=i;
		m-=2; if(m<=0) break;
	}
	printf("%lld\n",res);
}
void init(int n){
	pw[0]=1;
	for(int i=1;i<=n;i++)
		pw[i]=(pw[i-1]+pw[i-1])%mod;
	fac[0]=1;
	for(int i=1;i<=n;i++)
		fac[i]=fac[i-1]*i%mod;
	ifac[n]=qp(fac[n],mod-2);
	for(int i=n;i;i--)
		ifac[i-1]=ifac[i]*i%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T=1;
	scanf("%d%d",&tst,&T),init(5000);
	while(T--) InabaMeguru();
	return 0;
}
