#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5,MOD=998244353;
int k,t;
ll n,m,a[N];
ll maxx[N][N*2];
struct candy{
	ll val,now,id;
	double xjb;
	bool operator < (const candy&x) const{
		if(xjb!=x.xjb) return xjb>x.xjb;
		if(val!=x.val) return val>x.val;
		return id<x.id;
	}
}c[N];
bool cmp(candy a,candy b){return a.id<b.id;}
bool cmp2(candy a,candy b){return a.val<b.val;}
void stval(ll x){
	for(int i=1;i<=n;i++){
		if(x%2) c[i].now=2;
		else c[i].now=1;
		c[i].xjb=c[i].val*1.0/c[i].now;
		x/=2;
	}
}
void solve1(){
	ll p=pow(2,n),ans=0;
	for(ll bt=0;bt<p;bt++){
		sort(c+1,c+1+n,cmp);
		stval(bt); //cout<<i<<": "<<endl;
		sort(c+1,c+1+n);
//		for(int i=1;i<=n;i++){
//			cout<<c[i].val<<' '<<c[i].now<<endl;
//		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				maxx[i][j]=maxx[i-1][j];
				if(j>=c[i].now) maxx[i][j]=max(maxx[i][j],maxx[i-1][j-c[i].now]+c[i].val);
				//cout<<maxx[i][j]<<' ';
			}
			//cout<<endl;
		}
		ll res=0,mny=m;
		for(int i=1;i<=n;i++){
			if(mny>=c[i].now){
				res+=c[i].val;
				mny-=c[i].now;
			}
			if(mny==0) break;
		}
//		cout<<res<<' '<<maxx[n][m]<<endl;
		if(res==maxx[n][m]){ans++; ans%=MOD;}
	}
	cout<<ans<<'\n';
}
void solve_sp(){
	ll ans=1;
	for(int i=1;i<=n;i++){
		ans*=2; ans%=MOD;
	}
	cout<<ans<<'\n';
}
void solve_sp_2(){
	ll ans=1;
	for(int i=1;i<=n;i++){
		ans*=2; ans%=MOD;
	}
	sort(c+1,c+1+n,cmp2);
	if(c[1].val<c[2].val&&c[1].val*1.0>c[2].val/2.0) ans--;
	cout<<(ans+MOD)%MOD<<'\n';
}
void solve2(){
	if(m>=n) solve_sp();
	ll ans=1;
	for(int i=0;i<m-1;i++){
		ans=ans*(n-i)/(i+1);
	}
	ans%=MOD;
	ans*=(n-m); ans%=MOD;
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>k>>t;
	while(t--){
		cin>>n>>m;
		//memset(c,0,sizeof(c));
		for(int i=1;i<=n;i++) cin>>c[i].val,c[i].id=i;
		if(k<=6) solve1();
		else if(k==16||k==18) solve_sp();
		else if(k==17) solve_sp_2();
		else if(k>=10&&k<=12||k>=19&&k<=20) solve2();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
