bool St;
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define D long double
#define N 100005
#define int long long 
#define mod 998244353
inline int qpow(int a,int b){
	int ans=1,x=a;
	while(b){
		if(b&1)	ans=ans*x%mod;
		x=x*x%mod;b>>=1;
	}
	return ans;
}
int inv[N],fac[N],inv_fac[N];
inline int C(int n,int m){
	return fac[n]*inv_fac[m]%mod*inv_fac[n-m]%mod;
}
int a[N],pos[N],tdp[5003][10004],p2[N];
inline void solve(){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++)	cin>>a[i];
	if((m==1)||(m==2*n-1)){
		cout<<p2[n]<<"\n";return;
	}
	sort(a+1,a+n+1,greater<int>());int p=1;
	for(int i=1;i<=n;i++){
		while((p<n)&&(a[p+1]>a[i]/2))	p++;
		pos[i]=p;//(2)
	}
//	for(int i=1;i<=n;i++){
//		cerr<<"NOW: "<<i<<" : "<<a[i]<<" -> "<<pos[i]<<endl;
//	}
	int ans=p2[n];//total
	for(int i=1;(i<=n)&&(i<=m);i++){
		/*for(int j=1;j<i;j++){//part 1
			int tmp=2*i-3;tmp=tmp-(m-1);
			if((tmp>=j)||(tmp<0))	continue;
			int val=C(j-1,tmp);
			int l=pos[i]+1,r=n+1,p=n+1;
			while(l<r){
				int mid=(l+r)>>1;
				if(a[j]+a[mid]<a[i])	r=p=mid;
				else	l=mid+1;
			}
			ans=((ans-(val*p2[n-p+1])%mod)%mod+mod)%mod;
			//cerr<<"NOW: "<<i<<" "<<j<<" part1: "<<val*p2[n-p+1]<<" : "<<tmp<<endl;
		}*/
		for(int j=i+1;j<=pos[i];j++){//part 2
			for(int k=1;(k<=j-i)&&(k+i-1<=m-1);k++){
				int val=C(j-i-1,k-1);val=val*tdp[i-1][m-1-k]%mod;
				int l=pos[i]+1,r=n+1,p=n+1;
				while(l<r){
					int mid=(l+r)>>1;
					if(a[k]+a[mid]<a[i])	r=p=mid;
					else	l=mid+1;
				}
				ans=((ans-(val*p2[n-p+1])%mod)%mod+mod)%mod;
			}
		}
	}
	cout<<ans<<"\n";
}
bool En;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//cerr<<"Memory: "<<((&St)-(&En))/1024.0/1024.0<<endl;
	for(int i=0;i<=100000;i++)	p2[i]=qpow(2,i);
	inv[0]=fac[0]=inv_fac[0]=inv[1]=inv_fac[1]=fac[1]=1;
	for(int i=2;i<=100000;i++){
		inv[i]=(inv[mod%i]*(mod-mod/i))%mod;
		fac[i]=fac[i-1]*i%mod;
		inv_fac[i]=inv_fac[i-1]*inv[i]%mod;
	}
	tdp[0][0]=1;
	for(int i=1;i<=5000;i++){
		for(int j=1;j<=10000;j++){
			tdp[i][j]=tdp[i-1][j-1];
			if(j>1)	tdp[i][j]=(tdp[i][j]+tdp[i-1][j-2])%mod;
		}
	}
	int id,T;cin>>id>>T;
	while(T--)	solve();
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
/*bool St;
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define D long double
#define N 100005
#define int long long 
#define mod 998244353
inline int qpow(int a,int b){
	int ans=1,x=a;
	while(b){
		if(b&1)	ans=ans*x%mod;
		x=x*x%mod;b>>=1;
	}
	return ans;
}
int inv[N],fac[N],inv_fac[N];
inline int C(int n,int m){
	return fac[n]*inv_fac[m]%mod*inv_fac[n-m]%mod;
}
int a[N],pos[N],tdp[5003][10004],p2[N];
inline void solve(){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++)	cin>>a[i];
	if((m==1)||(m==2*n-1)){
		cout<<p2[n]<<"\n";return;
	}
	sort(a+1,a+n+1,greater<int>());int p=1;
	for(int i=1;i<=n;i++){
		while(p<n&&(a[p-1]/2>=a[i]))	p--;
		pos[i]=p;
	}
	int ans=p2[n];//total
	for(int i=1;(i<=n)&&(i<=m);i++){
		for(int j=1;j<i;j++)if((m-1)<=){
			
		}
		for(int j=i+1;j<=pos[i];j++){
			
		}
	}
}
bool En;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//cerr<<"Memory: "<<((&St)-(&En))/1024.0/1024.0<<endl;
	for(int i=0;i<=100000;i++)	p2[i]=qpow(2,i);
	inv[0]=fac[0]=inv_fac[0]=inv[1]=inv_fac[1]=fac[1]=1;
	for(int i=2;i<=100000;i++){
		inv[i]=(inv[mod%i]*(mod-mod/i))%mod;
		fac[i]=fac[i-1]*i%mod;
		inv_fac[i]=inv_fac[i-1]*inv[i]%mod;
	}
	tdp[0][0]=1;
	for(int i=1;i<=5000;i++){
		for(int j=1;j<=10000;j++){
			tdp[i][j]=tdp[i-1][j-1];
			if(j>1)	tdp[i][j]=(tdp[i][j]+tdp[i-1][j-2])%mod;
		}
	}
	int id,T;cin>>id>>T;
	while(T--)	solve();
	return 0;
}*/
