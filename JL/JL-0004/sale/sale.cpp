#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define mkp make_pair
const int N=5024,mod=998244353;
int n,m,c,t,a[N],ans,b[N],fac[N],inv[N],ans2;
bool cmp(int x,int y){
	return x>y;
}
int ksm(int x,int y){
	int ans=1;
	while(y){
		if(y&1){
			ans=ans*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
int C(int n,int m){
	if(n<m||m<0){
		return 0;
	}
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=inv[1]=inv[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%mod;
	}
	inv[N-1]=ksm(fac[N-1],mod-2);
	for(int i=N-2;i>1;i--){
		inv[i]=inv[i+1]*(i+1)%mod;
	}
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		a[0]=(a[1]+1)*2;//max:2e9+2
		a[n+1]=0;
		for(int i=1,j=0;i<=n;i++){
			//cerr<<i<<"'s space\n";
			while(a[j+1]/2>=a[i]){
				j++;
			}
			int curmax=j*2+(i-j-1);
			//j+1 to i-1
			if(curmax<m-1) continue;
			//w[i]=1;
			b[j]=0;
			for(int k=j+1;k<=i-1;k++){
				int now=m-(k-1)-2;
				if(now<0){
					b[k]=b[k-1];
					continue;
				}
				//cerr<<"now at "<<k<<"\n";
				//cerr<<"C("<<j+i-1-k<<" ,"<<now<<" )\n";
				
				b[k]=C(j+(i-1-k),now)+b[k-1];
				if(b[k]>=mod) b[k]-=mod;
			}
			for(int k=n+1,cc=1,r=i-1;k>i&&r>j;k--){
				while(a[k]+a[i]>=a[r]){
					r--;
				}
				if(r<=j) break;
				//from j+1 to r is available
				//cerr<<"from "<<j+1<<" to "<<r<<" is available\n";
				ans=ans+b[r]*cc%mod;
				if(ans>=mod) ans-=mod;
				if(k!=n+1) cc=cc<<1;
				if(cc>=mod) cc-=mod;
			}
		}
		ans2=ksm(2,n);
		ans2=(ans2-ans+mod)%mod;
		cout<<ans2<<"\n";
	}
}












