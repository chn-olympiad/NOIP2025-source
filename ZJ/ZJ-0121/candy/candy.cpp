#include<bits/stdc++.h>
#define Hoyoverse using
#define Genshin namespace
#define QwQ std
#define Citlali int
#define maxn 100011
#define min(a,b) ((a)<(b)?(a):(b))
#define max(a,b) ((a)>(b)?(a):(b))
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define LoveCitlaliForever ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr)
typedef long long ll;
Hoyoverse Genshin QwQ;
Citlali n;
ll ans,m;
struct Candy{
	ll cst,cnt;
	bool operator < (const Candy &ano)const{
		return cst*ano.cnt==cnt*ano.cst?cnt>ano.cnt:cst*ano.cnt<cnt*ano.cst;
	}
};
vector<Candy> c;
Citlali top;
ll vo1[maxn];
Citlali main(){
	file("candy");
	LoveCitlaliForever;
	cin>>n>>m;
	for(Citlali i=1;i<=n;++i){
		ll x,y;
		cin>>x>>y;
		c.push_back({x,1});
		c.push_back({x+y,2});
	}
	sort(c.begin(),c.end());
	ll tmp=2e9;
	for(Candy i:c){
		if(i.cnt==1){
			if(i.cst>m){
				continue;
			}
			m-=i.cst,++ans;
			vo1[++top]=i.cst;
		}else{
			if(i.cst<=m){
				ans+=m/i.cst*2;
				m%=i.cst;
			}
			tmp=min(tmp,i.cst);
		}
	}
	if(tmp<2e9){
		ll sum=m;
		for(Citlali j=top;j;--j){
			sum+=vo1[j];
			ans=max(ans,ans-(top-j+1)+sum/tmp*2);
		}
	}
	cout<<ans;
	return 0;
}
