#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e3+15,mod=998244353;

ll n,m,t,qc,qcx,l,r,x,y;
ll a[N];
ll qpow[N],jiec[N],niy[N];

ll find(ll u,ll l,ll r){
	if(l==r){
		if(a[l]<u){
			return l;
		}else{
			return (l-1);
		}
	}
	ll mid=(l+r+1)/2;
	if(u>=a[mid]){
		return (find(u,mid,r));
	}else{
		return (find(u,l,mid-1));
	}
}

ll qpoww(ll u,ll k){
	ll ans=1;
	while(k){
		if(k&1){
			ans*=u;
			ans%=mod;
		}
		k>>=1;
		u*=u;
		u%=mod;
	}
	return ans;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t>>t;
	qpow[0]=1;
	jiec[0]=1;
	niy[0]=1;
	for(int i=1;i<=5e3+6;i++){
		qpow[i]=2*qpow[i-1];
		qpow[i]%=mod;
		jiec[i]=jiec[i-1]*i;
		jiec[i]%=mod;
		niy[i]=qpoww(jiec[i],mod-2);
		niy[i]%=mod;
	}
	for(int z=1;z<=t;z++){
		cin>>n>>m;
		qc=0;
		qcx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			r=find(a[i]*2,1,n);
			if(n-r>m-2){
				continue;
			}
			qcx=0;
			for(int j=i+1;j<=r;j++){
				if(n*2-r-j<m-2){
					continue;
				}
				if(n-j>m-2){
					continue;
				}
				x=n-r;
				y=m-2-(n-j);
				qcx=((jiec[x]*niy[x-y])%mod)*niy[y]%mod;
				l=find(a[j]-a[i],1,n);
				qcx*=qpow[l];
				qcx%=mod;
				qc+=qcx;
				qc%=mod;
				qcx=0;
			}
		}
		qc%=mod;
		cout<<(qpow[n]+mod-qc)%mod<<"\n";
	}
	
	
	
	
	return 0;
}
