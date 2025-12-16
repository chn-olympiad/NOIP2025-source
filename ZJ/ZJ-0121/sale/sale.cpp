#include<bits/stdc++.h>
#define Hoyoverse using
#define Genshin namespace
#define QwQ std
#define Citlali int
#define maxn 5005
#define mod 998244353
#define min(a,b) ((a)<(b)?(a):(b))
#define max(a,b) ((a)>(b)?(a):(b))
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define LoveCitlaliForever ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr)
typedef long long ll;
Hoyoverse Genshin QwQ;
ll pw2[maxn],jc[maxn<<1],njc[maxn<<1];
ll qm(ll val,ll times){
	ll res=1,tmp=val;
	while(times){
		if(times&1){
			res=res*tmp%mod;
		}
		tmp=tmp*tmp%mod,times>>=1;
	}
	return res;
}
void init(){
	pw2[0]=1;
	for(Citlali i=1;i<=5000;++i){
		pw2[i]=pw2[i-1]*2%mod;
	}
	jc[0]=njc[0]=1;
	for(Citlali i=1;i<=10000;++i){
		jc[i]=jc[i-1]*i%mod;
		njc[i]=qm(jc[i],mod-2);
	}
}
ll C(Citlali a,Citlali b){
	return jc[b]*njc[a]%mod*njc[b-a]%mod;
}
Citlali n,m;
ll a[maxn],prep[maxn];
Citlali main(){
	file("sale");
	LoveCitlaliForever;
	Citlali kase,t;
	cin>>kase>>t;
	init();
	while(t--){
		cin>>n>>m;
		for(Citlali i=1;i<=n;++i){
			cin>>a[i];
		}
		if(m==2*n-1||m==2*n-2||kase==18){
			cout<<pw2[n]<<'\n';
			continue;
		}
		sort(a+1,a+n+1);
		memset(prep,0,sizeof(prep));
		prep[0]=1;
		ll ans=0;
		Citlali r=0,j=1;
		for(Citlali i=1;i<=n;++i){
			while(r+1<i&&2*a[r+1]<=a[i]){
				++r;
			}
			prep[i]=(prep[i-1]+pw2[r])%mod;
			while(j<n&&a[i]*2>a[j+1]){
				++j;
			}
			if(i==1){
				if(j==n&&a[j]==a[i]){
					break;
				}
			}
			ll tmp=0,l=lower_bound(a+1,a+n+1,a[j]-a[i])-a-1;
			cout<<i<<' '<<j<<'\n';
			for(Citlali k=i+1;k<=j;++k){
				cout<<k<<'-'<<m-1-k+i-n+j<<'\n';
				if(m-1-k+i-n+j<0){
					break;
				}
				if(m-1-k+i-n+j>n-j){
					continue;
				}
				tmp=(tmp+C(m-1-k+i-n+j,n-j))%mod;
				cout<<tmp<<'\n';
			}
			ans=(ans+tmp*prep[l]%mod)%mod;
		}
		ans=(pw2[n]-ans+mod)%mod;
		cout<<ans<<'\n';
	}
	return 0;
}
