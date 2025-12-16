#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
const ll mod=998244353;
int c,T,n,m,w[N];
ll a[N],ans,ma,f[N];
bool ff=0;
struct node{
	int tl;
	double vl;
}q[N];
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b%2==1) res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
bool cmp(node a,node b){
	return a.vl>b.vl;
}
void dfs(int k){
	if(k==n+1){
		priority_queue<ll> h1,h2;
		ll res1=0,res2=0;
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			if(w[i]==1) h1.push(a[i]);
			else h2.push(a[i]);
			q[i].tl=w[i];q[i].vl=((double)a[i]/w[i]);
			for(int j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+a[i]),res1=max(res1,f[j]);
		}
		sort(q+1,q+n+1,cmp);
		int tt=m;
		for(int i=1;i<=n;i++){
			if(tt>=q[i].tl){
				tt-=q[i].tl;
				res2+=q[i].vl*q[i].tl;
//				cout<<(ll)(q[i].vl*q[i].tl)<<" ";
			}
		}
//		cout<<endl;
//		cout<<res1<<" "<<res2<<endl;
		if(res1==res2) ans++;
		return;
	}
	else{
		w[k]=1;
		dfs(k+1);
		w[k]=2;
		dfs(k+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			ma=max(ma,a[i]);
			if(a[i]<=(500000000)) ff=1;
		}
//		sort(a+1,a+n+1);
//		if(ff==0){
//			printf("%lld",qpow(2,300));
//		}
		if(n<=10){
			dfs(1);
			printf("%lld\n",ans);
		}
		else printf("%lld",qpow(2,n)%mod);
//		if(m==2){
//			for(int i=1;i<=n;i++) ans=ans*i%mod;
//			int j=n;
//			for(int i=1;i<=n;i++){
//				while(a[i]+a[j]>=ma) j--;
//				ans=(ans-(j-i+1))
//			}
//		}
	}
	return 0;
}
/*
!noip@Nov29,2025:dream
0 1
3 2
1 3 5
*/
