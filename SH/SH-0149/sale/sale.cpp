//think TWICE, code ONCE
#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define up(l,r,i) for(int i=(l);i<=(r);++i)
#define sz(x) (int)(x.size())
#define pb push_back
#define mod 998244353

int C;
ll n,m,a[5007],w[5007],ans;

inline ll ksm(ll a,ll b,ll p=mod){
	ll ret=1%p;
	while(b){
		if(b&1)ret=ret*a%p;
		a=a*a%p,b>>=1;
	}
	return ret;
}

struct candy{
	ll a,w;
	friend bool operator >(candy x,candy y){
		ll _x=x.a*y.w,_y=y.a*x.w;
		if(_x==_y)return x.a>y.a;
		else return _x>_y;
	}
}c[5007];

ll calc_max(){
	vector<ll> v1,v2;
	ll res=0;
	up(1,n,i){
		if(w[i]==1)v1.pb(a[i]);
		else v2.pb(a[i]);
	}
	up(1,sz(v1)-1,i)v1[i]+=v1[i-1];
	up(1,sz(v2)-1,i)v2[i]+=v2[i-1];
	up(0,sz(v2),i){
		ll remain=m-2*i;
		if(remain<0)continue;
		ll qwq=0;
		if(i)qwq=v2[i-1];
		//cout<<remain<<' ';
		//if(remain>0&&v1.size())cout<<v1[min(remain-1,sz(v1)-1ll)]<<' ';
		if(remain>0&&v1.size())qwq+=v1[min(remain-1,sz(v1)-1ll)];
		res=max(res,qwq);
	}
	return res;
}

void dfs(ll p){
	if(p==n+1){
		up(1,n,i)c[i].a=a[i],c[i].w=w[i];
		sort(c+1,c+n+1,greater<candy>());
		ll money=m,res=0;
		up(1,n,i){
			if(money>=c[i].w)money-=c[i].w,res+=c[i].a;
		}
		//cout<<res<<' '<<calc_max()<<'\n';
		if(res==calc_max())++ans;
		return;
	}
	w[p]=1;
	dfs(p+1);
	w[p]=2;
	dfs(p+1);
	w[p]=0;
}

void solve(){
	cin>>n>>m;ans=0;
	//up(1,5000,i)a[i]=0;
	up(1,n,i)cin>>a[i];
	if(m==2*n-1||m==1||n==1||C==18){//4pts
		//此时不管咋选都是可行的。
		cout<<ksm(2,n)<<'\n';
		return;
	}
	/*if((10<=C&&C<=12)||(C==19||C==20)){
		//B性质。
		 
	}*/
	sort(a+1,a+n+1,greater<ll>());
	if(n==2){
		ans+=3;
		//m==2
		//如果w_1=2,w_2=1，并且2性价比低于1。
		if(a[1]>=a[2]*2)++ans;
		cout<<ans<<'\n';return;
	}
	if(n<=10){
		dfs(1);
		cout<<ans<<'\n';
		return;
	}
	if(m==2){
		//分讨
		//w_1=2
		ll pos=1;
		while(a[1]<2*a[pos]&&pos<=n)++pos;
		//pos 以及以后都可以随便取了。共n-pos+1 个数字。
		if(pos<=n)ans+=ksm(2,n-pos+1);
		//cout<<pos<<' '<<ans<<' ';
		//w_1=1
		//a_1,1+a_1,2>=a_2,1
		//pos a_1,1=1,pos a_1,2=2
		ans+=ksm(2,n-2);ans%=mod;
		//cout<<ans<<' ';
		up(3,n,i){
			if(a[i]+a[1]>=a[2]){
				//w_1=1,w_i=1,w_2~w_i-1=2
				ans+=ksm(2,n-i);ans%=mod;
			}
		}
		//cout<<ans<<' ';
		//int j=n;
		up(2,n-1,i){
//			while(j>i&&a[i]+a[j]<a[1])--j;
//			if(j<=i)break;
//			cout<<i<<' '<<j<<'\n';
//			ans+=ksm(2,n-j);ans%=mod;
			up(i+1,n,j){
				//cout<<i<<' '<<j<<'\n';
				if(a[i]+a[j]>=a[1])ans+=ksm(2,n-j),ans%=mod;
			}
		}
		//ans++;ans%=mod;
		up(1,n,i)if(a[i]==a[1])++ans;
		//只有最贵的糖w=1的情况？ 
		cout<<ans<<'\n';
		return;
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int tc;
	cin>>C>>tc;
	while(tc--){
		solve();
	}
}
//g++ a.cpp -o a -std=c++14 -Wall -Wextra -Wconversion -Wshadow
//!noip@Nov29,2025:dream

/*
0 1
5 2
313912266 279491462 316185190 222262913 316185190

0 1
5 2
31 28 32 22 32

5 2
314776864 314776864 569094884 254318020 284547442
*/
