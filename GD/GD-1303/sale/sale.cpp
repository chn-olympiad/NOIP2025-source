#include <bits/stdc++.h>
using namespace std;
long long n,i,j,m,a[5004],x,mi=1e9+7,cnt,ans,t,p,v,dp[2][5004],l,r,k,mod=998244353;
long long find(long long x){
	long long l=0,r=n,mid=(l+r/2);
	while(l<r-1){
		mid=(l+r)/2;
		if(x>a[mid]){
			l=mid;
		}
		else if(x<a[mid]){
			r=mid-1;
		}
		else return mid;
	}
	if(a[r]>x){
		return l;
	}
	return r;
}
long long mp(long long x){
	long long ans=1,k=2;
	while(x){
		if(x%2==1){
			ans*=k;
			ans%=mod;
		}
		k*=k;
		k%=mod;
		x/=2;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	dp[0][0]=1;
	cin>>p>>t;
	for(v=1;v<=t;v++){
		cin>>n>>m;
		for(i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		k=find(a[n]/2);
		//cout<<k<<endl;
		p=n-1;
		while(p>k){
			k=find(p/2);
			p--;
		}
		//cout<<k<<' ';
		ans=(mp(n-1)+mp(k))%mod;
		cout<<ans<<endl;
	}
	
	
	
	return 0;
} 
