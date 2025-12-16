#include<bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 50010
#define MOD 998244353
struct node{
	int x,id;
	bool operator<(const node &b){
		if(x==b.x)return id<b.id;
		return x<b.x;
	}
}a[MAXN];
int n,m,t,pos[MAXN],rp[MAXN];
int b[MAXN],c,fac[MAXN],inv[MAXN];
int qpow(int x,int b){
	int ans=1;
	while(b>0){
		if(b&1)
			ans=1ll*ans*x%MOD;
		x=1ll*x*x%MOD;
		b>>=1;
	}
	return ans;
}
void init(){
	fac[0]=inv[0]=1;
	for(int i=1;i<=n;i++)
		fac[i]=1ll*fac[i-1]*i%MOD;
	inv[n]=qpow(fac[n],MOD-2);
	for(int i=n-1;i;i--)
		inv[i]=1ll*(i+1)*inv[i+1]%MOD;
}
int C(int n,int m){
	if(n<m||m<0)return 0;
	return 1ll*fac[n]*inv[m]%MOD*inv[n-m]%MOD;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		init();
		int s=0;
		for(int i=1;i<=n;i++)
			cin>>a[i].x,a[i].id=i,b[i]=a[i].x*2;
		sort(b+1,b+1+n);
		s=unique(b+1,b+1+n)-b-1;
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++)
				if(a[j].x>a[i].x*2){
					pos[i]=j;
					break;
				}
		int ans=qpow(2,n);
		for(int i=1;i<=n;i++){
			int flag=0;
			int x=lower_bound(b+1,b+1+s,a[i].x)-b;
			rp[i]=x;
			if(i==n)continue;
			if(a[i].x==a[i-1].x)flag=1;
			for(int j=x;j<i;j++){
				if(flag==1&&a[j].x!=a[i].x)
					continue;
				int k=a[i+1].x;
				if(a[k].x+a[j].x>=2*a[i].x)
					continue;
				int s=j-x+1,now=m;
				now-=s*2+(i-j);
				int r=(pos[i+1]?pos[i+1]-1:n),l=x-1;
				now-=(r-i);
				(ans+=MOD-C(l+(n-r),now-(n-r)-l))%=MOD;
			}
			for(int j=1;j<x;j++){
				if(flag==1&&a[j].x!=a[i].x)
					continue;
				int k=a[i+1].x;
				if(a[k].x+a[j].x>=2*a[i].x)
					continue;
				int l=j,now=m;
				now-=(i-l)-2;
				int r=(pos[i+1]?pos[i+1]-1:n);
				now-=(r-i);
				(ans+=MOD-C(l+(n-r),now-(n-r)-l))%=MOD;
			}
		}
		for(int i=1;i<=n;i++){
			
			for(int j=i+1;j<=n;j++){
				int now=m;
				int r=(pos[i]?pos[i]-1:n);
				now-=max(r-j,0ll)+3ll;
				int x=rp[j],l=x-1;
				now-=(i-x)*2;
				if(now<0){(ans+=MOD-qpow(2,l+(n-r)-1))%=MOD;}
				else (ans+=MOD-C(l+(n-r),now-(n-r)-l))%=MOD;
			}
		}
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++)
			pos[i]=rp[i]=0;
	}
	return 0;
}
