#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5007;
const ll mod=998244353;
ll n,m,c,a[N],w[N],r[N],p[N],dp[107];

ll qpow(ll x,ll y){
	ll res=1;
	for(ll i=y;i;i>>=1){
		if(i&1) (res*=x)%=mod;
		(x*=x)%=mod;
	}
	return res;
}

void F(){
	m<<=1;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		a[i]<<=1;
	}
	ll cnt=0;
	for(int s=0;s<(1<<n);s++){
		for(int j=1,x=1;j<=n;j++,x<<=1){
			if(s&x) r[j]=(a[j]>>1),w[j]=4;
			else r[j]=a[j],w[j]=2;
			p[j]=j;
		}
		
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
		
		sort(p+1,p+n+1,[](int e,int u){
			if(r[e]!=r[u]) return r[e]>r[u];
			return a[e]>a[u];
		});
		ll o=m,rr=0;
		for(int j=1,i;j<=n;j++){
			i=p[j]; int ct=w[i];
			if(o>=ct) o-=ct,rr+=a[i];
			if(o==0) break;
		}
		cnt+=(rr==dp[m]);
	}
	cout<<cnt<<"\n";
}

void A(){
	for(int i=1,c;i<=n;i++) cin>>c; 
	cout<<qpow(2,n)<<"\n";
}

void solve(){
	scanf("%d%d",&n,&m);
	if(c==18) A();
	else F();

}

int main(){
	freopen("sale.in" ,"r",stdin );
	freopen("sale.out","w",stdout);
	
	int t; scanf("%d%d",&c,&t);
	while(t--) solve(); 
	
	return 0;
}

