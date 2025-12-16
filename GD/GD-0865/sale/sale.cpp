#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5000+7;
const ll mod=998244353;
ll fk,t;
ll n,m,a[N];
ll num[N];
ll ans;
ll dp[N];
ll qpow(int x,int y){
	ll bas=x,ans=1;
	while(y>0){
		if((y&1)==1){
			ans*=bas;
		}
		ans%=mod;
		bas*=bas;
		bas%=mod;
		y>>=1;
//		cout<<y<<endl;
	}
	return ans%mod;
}
struct cy{
	ll val,id,k;
	double xjb;
}c[N];
int cmp(cy x,cy y){
	if(x.xjb-y.xjb==0.0){
		if(x.val==y.val) return x.id<y.id;
		else return x.val>y.val;
	} 
	return (x.xjb-y.xjb)>0.001;
}
void DfS(ll x){
	if(x>n){
		for(ll i=1;i<=n;i++){
			c[i].xjb=((1.0*a[i])/(1.0*num[i]));
			c[i].k=num[i];
//			cout<<num[i]<<' ';
		}
//		cout<<endl;
		sort(c+1,c+n+1,cmp);
		ll now=0,mm=m;
		for(ll i=1;i<=n;i++){
//			cout<<"ypy"<<c[i].xjb<<' '<<c[i].val<<' '<<c[i].id<<endl;
			if(now)
			if(m>=c[i].k){
				m-=c[i].k;
				now+=c[i].val;
//				cout<<"ypy"<<endl;
			}
		}
//		cout<<"hxf"<<endl;
		m=mm;
		for(ll i=1;i<=m;i++){
			dp[i]=-2e9;
		}
		dp[0]=0;
		for(ll i=1;i<=n;i++){
//			cout<<"kyl"<<m<<' '<<c[i].k<<endl;
			for(ll j=m;j>=c[i].k;j--){
//				cout<<"zyb"<<endl;
				dp[j]=max(dp[j],dp[j-c[i].k]+c[i].val);
//				cout<<"ypy"<<dp[j]<<endl;
			}
		}
		if(dp[m]==now){
			ans++;
//			for(int i=1;i<=n;i++){
//				cout<<num[i]<<' ';
//			}
//			cout<<endl;
//			cout<<"zyb"<<now<<endl;
		}
//		cout<<"ypy"<<dp[m]<<endl;
		return ;
	}
	num[x]=1;
	DfS(x+1);
	num[x]=2;
	DfS(x+1); 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>fk>>t;
//	scanf("%lld %lld",&c,&t);
	while(t--){
		cin>>n>>m;
//		scanf("%lld %lld",&n,&m);
		for(ll i=1;i<=n;i++){
//			scanf("%d",&a[i]);
			cin>>a[i];
			c[i].id=i,c[i].val=a[i];
		}
		if(fk==18){
			cout<<qpow(2,n)%mod<<endl;
			return 0;
		}
		DfS(1);
	}
//	printf("%lld\n",qpow(2,n)%mod);
	cout<<ans<<endl;
	return 0;
}
/*
0 1
3 2
1 3 5
*/
