#include<bits/stdc++.h>
#define int long long
using namespace std; 
const int N=1e3+10;
int mod=998244353,c,T,n,m,a[N],inf=LLONG_MAX,ans,v[N],fact,fact_val;
struct node{
	int fi,val;
}d[439];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)(res*=a)%=mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		int min1=inf,min2=inf;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(min1>a[i]){
				min2=min1;
				min1=a[i];
			}
			else if(min1<a[i]&&min2>a[i]){
				min2=a[i];
			}
	}
		if(m==n*2-2){
			ans=qpow(2,n);
			int sz=0;
			for(int i=n;i>=1;i--){
				if(min1==a[i]){
					sz++;
				}
			}
			
			
				if(min2/2<min1&&sz==1)ans--;
			cout<<ans<<'\n';
			}
			else if(m==n*2-1){
				cout<<pow(2,n)<<'\n';
			}
			
		}
		
}
