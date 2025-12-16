#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
ll c,T,n,m,a[5003],ans,f[81];
inline ll qpow(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
struct Node{
	double v;
	ll w,now;
}b[41];
bool cmp(Node x,Node y){
	if(x.v!=y.v)return x.v>y.v;
	return x.w>y.w;
}
bool cmpa(int x,int y){
	return x>y;
}
bool flagA;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		flagA=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>=2&&a[i]!=a[i-1])flagA=0;
		}
		if(n==1){
			cout<<2<<"\n";
			continue;
		}
		if(m==2*n-1||flagA){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		if(m==2*n-2){
			sort(a+1,a+n+1);
			ans=qpow(2,n);
			int j=2;
			while(j<=n&&a[j]==a[1])j++;
			if(j==2&&1.0*a[1]>1.0*a[j]/2)ans--;
			cout<<ans<<"\n";
			continue;
		}
		ans=qpow(2,n);
		sort(a+1,a+n+1,cmpa);
		for(int i=n;i>=1;i--){
			int l=1,r=i-1,mid,pos=0;
			while(l<=r){
				mid=(l+r)>>1;
				if(1.0*a[mid]/2>=1.0*a[i])l=mid+1;
				else pos=mid,r=mid-1;
			}
			
		}
		ans=0;
		for(ll S=0;S<(1ll<<n);S++){
			for(int i=0;i<n;i++){
				b[i+1].w=a[i+1];
				b[i+1].now=1+((S>>i)&1);
				b[i+1].v=1.0*b[i+1].w/b[i+1].now;
			}
			sort(b+1,b+n+1,cmp);
			ll r=m,sum=0;
			for(int i=1;i<=n;i++){
				if(r>=b[i].now){
					r-=b[i].now;
					sum+=b[i].w; 
				}
			}
			for(int j=0;j<=m;j++)f[j]=0;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=b[i].now;j--){
					f[j]=max(f[j],f[j-b[i].now]+b[i].w);
				}
			}
			ll maxn=0;
			for(int i=1;i<=m;i++)maxn=max(maxn,f[i]);
			if(maxn==sum)ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

