#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll dp[20][50];
ll a[10000];
int dj[10000];
struct node{
	ll x,y,bh;
};
node tg[10000];
bool cmp(node a,node b){
	if(a.x*(2/a.y)==b.x*(2/b.y)){
		if(a.x==b.x){
			return a.bh<b.bh;
		}
		return a.x>b.x;
	}
	return a.x*(2/a.y)>b.x*(2/b.y);
}
bool cmp2(int a,int b){
	return a>b;
}
int c,t,n,m;
ll ans;
const ll mod=998244353;
ll js(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=dj[i]){
				dp[i][j]=max(dp[i][j],dp[i-1][j-dj[i]]+a[i]);
			}
		}
	}
	return dp[n][m];
}
void dfs(int i){
	if(i==n+1){
		ll lilun=js();
		ll sj=0;
		for(int i=1;i<=n;i++){
			tg[i].x=a[i];
			tg[i].y=dj[i];
			tg[i].bh=i;
		}
		sort(tg+1,tg+n+1,cmp);
		long long lm=m;
		for(int i=1;i<=n;i++){
			if(lm>=tg[i].y){
				sj+=tg[i].x;
				lm-=tg[i].y;
			}
		}
		if(sj==lilun){
			ans++;
		}
		return;
	}
	dj[i]=1;
	dfs(i+1);
	dj[i]=2;
	dfs(i+1);
}
long long power(ll a,int b){
	ll ji=1;
	while(b){
		if(b&1){
			ji=ji*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ji;
}
int main(){
	//ios::sync_with_stdio(false);
	//cin.tie(0);
	//cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c<=5){
			dfs(1);
			cout<<ans<<endl;
			continue;
		}
		else if(c<=15){
			int l=1;
			sort(a+1,a+n+1,cmp2);
			while(a[l]==a[1] && l<=n){
				l++;
			}
			ans+=l;
			while(a[l]*2>=a[1] && l<=n){
				l++;
			}
			ans=ans+power(2,n-l+1);
			ans%=mod;
			for(int i=1;i<=n;i++){
				l=i+1;
				ll r=n,mid;
				while(l<=r){
					mid=(l+r)>>1;
					if(a[mid]>=a[1]-a[i]){
						l=mid+1;
					}
					else{
						r=mid-1;
					}
				}
				if(r>i){
					ans+=power(2,n-i)-power(2,n-r);
					ans=(ans+mod)%mod;
				}
				else{
					break;
				}
			}
			cout<<ans<<endl;
		}
		else if(c==16){
			cout<<power(2,n)<<endl;
		}
		else if(c==17){
			ll mi=1e17;
			int w=0;
			for(int i=1;i<=n;i++){
				if(a[i]<mi){
					mi=a[i];
					w=i;
				}
			}
			for(int i=1;i<=n;i++){
				tg[i].x=a[i];
				tg[i].y=2;
				if(i==w){
					tg[i].y=1;
				}
				tg[i].bh=i;
			}
			sort(tg+1,tg+n+1,cmp);
			if(tg[n].y==2 && tg[n].x!=mi){
				cout<<power(2,n)-1;
			}
			else{
				cout<<power(2,n);
			}
			cout<<endl;
		}
	}
	return 0;
}
