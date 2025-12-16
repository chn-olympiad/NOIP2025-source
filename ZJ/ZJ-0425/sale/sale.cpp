#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
ll mod=998244353;
int c,T,n,m,b[N],cnt;
ll a[N],f[2*N];
struct Node{
	int yu,w,id;
	double p;
}P[N];
double inx=0.00000001;
bool cmp(Node a,Node b){
	if(a.p==b.p && a.yu==b.yu) return a.id<b.id;
	if(a.p==b.p) return a.yu>b.yu;
	return a.p>b.p;
}
ll qpow(ll a,ll x){
	ll res=1;
	while(x){
		if(x&1) res=(res*a)%mod;
		a=(a*a)%mod;
		x>>=1;
	}
	return res;
}
void SC(int k){
	ll res=0,ans=0;
	for(int i=0;i<n;i++) b[i+1]=(((k>>i)&1)?2:1),P[i+1]={a[i+1],b[i+1],i+1,a[i+1]/b[i+1]};
	//for(int i=1;i<=n;i++) cout<<P[i].w<<"^"<<P[i].yu<<"&"<<P[i].p<<"\n";
	sort(P+1,P+n+1,cmp);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i];j--){
			f[j]=max(f[j],f[j-b[i]]+a[i]);
		}
	}
	for(int i=1;i<=n;i++){
		
		if(P[i].w+res<=m) res+=P[i].w,ans+=P[i].yu;
		if(res==m) break;
	}
	//cout<<k<<"%"<<f[m]<<"|"<<ans<<"\n";
	if(f[m]==ans) cnt++;
	cnt%=mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18 || c==16){
			cout<<qpow(2,1ll*n)<<"\n";
		}
		if(c==7 || c==8 || c==9 || c==14 || c==15){
			sort(a+1,a+n+1);
			double bx=a[n]/2,bx1=a[n-1]/2;int x=0,x1=0;
			for(int i=1;i<=n;i++){
				if(a[i]>bx) x++;
			}
			for(int i=1;i<n;i++){
				if(a[i]>bx1) x1++;
			}
			cout<<((qpow(2,1ll*n-2)+qpow(2,1ll*n-x))%mod+qpow(2,1ll*n-x1-1))%mod<<"\n";
		}
		else{
			for(int k=0;k<(1<<n);k++){
				for(int i=1;i<=m;i++) f[i]=0;
				SC(k);
			}
			cout<<cnt<<"\n";
		}
		
	}
	return 0;
}
