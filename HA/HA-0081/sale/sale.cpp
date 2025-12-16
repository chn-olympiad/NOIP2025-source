#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define foru(a,b,c) for(ll a=b;a<=c;a++)
#define ld long double
#define dot(x) fixed<<setprecision(x)
#define mod 998244353

ll n,c,t,m,a[5005],f2n[5005];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	f2n[0]=1;
	foru(i,1,5000){
		f2n[i]=(f2n[i-1]*2)%mod;
	}
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(m==1){
			cout<<f2n[n]<<"\n";
			continue;
		}
		foru(i,1,n){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		ll cnt=0;
		foru(i,1,n){
			foru(j,i+1,n){
				if(a[i]*2>a[j])cnt++;
			}
		}
		if(m==2){
			cout<<f2n[n]-(cnt*f2n[n-2])<<"\n";
		}else{
			cout<<f2n[n]-((cnt-m/3)*f2n[n-2*(m/3+1)])<<"\n";
		}
	}
	return 0;
}
