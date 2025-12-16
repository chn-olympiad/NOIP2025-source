#include<bits/stdc++.h>
#define F(i,a,b) for(ll i=a;i<=b;i++)
#define R(i,a,b) for(ll i=a;i>=b;i--)
using namespace std;
typedef long long ll;
typedef long double ld;
const ll N=1e6+7;
const ll mod=998244353;
const long double eps=1e-10;
ll id,t,n,m,a[N],val[N],f[47],sum;
inline long double fuabs(long double a,long double b){
	return a>b?a-b:b-a;
}
struct node{
	long double x;
	ll p,w;
	bool operator<(const node& q)const{
		return fuabs(x,q.x)<eps?p>q.p:x>q.x;
	}
}c[N];
inline void dfs(ll now){
	if(now==n+1){
		F(i,0,m) f[i]=0;
		F(i,1,n){
			R(j,m,val[i]){
				f[j]=max(f[j-val[i]]+a[i],f[j]);
			}
		}
//		F(i,1,n) cout<<m<<" "<<val[i]<<"\n";
//		cout<<"\n";
//		cout<<f[m]<<" miaomiaomiao\n";
		F(i,1,n){
			c[i].p=a[i];
			c[i].x=(long double)a[i]*1.0/val[i];
			c[i].w=val[i];
		}
		sort(c+1,c+n+1);
		ll ans=0,k=m;
		F(i,1,n){
			if(k>=c[i].w){
				k-=c[i].w;
				ans+=c[i].p;
			}
		}
		if(ans==f[m]) sum++;
//		cout<<"sum:"<<sum<<"\n";
		return ;
	}
	val[now]=2;
	dfs(now+1);
	val[now]=1;
	dfs(now+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>t;
	while(t--){
		cin>>n>>m;
		F(i,1,n){
			cin>>a[i];
		}
		if(id<=5){
			sum=0;
			dfs(1);
			cout<<sum<<"\n";
		}
		else{
			ll ans=1;
			F(i,1,n){
				ans*=2,ans%=mod;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
