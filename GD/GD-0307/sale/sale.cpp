#include <bits/stdc++.h>
#define int long long
using namespace std;

const int M=998244353;
int C,t,n,m,q2[5100],jie[5100],inv[5100],a[5100],ans;

bool cmp(int xx,int yy){
	return xx>yy;
}

int qpow(int x,int p){
	int ans=1,mul=x;
	
	while(p){
		if(p&1)  ans=1ll*ans*mul%M;
		
		mul=1ll*mul*mul%M;
		
		p>>=1;
	}
	
	return ans;
}

int c(int xx,int yy){
	if(xx<yy || xx<0 || yy<0)  return 0;
	
	return 1ll*jie[xx]*inv[yy]%M*inv[xx-yy]%M;
}

int bi_find(double b){
	int l=1,r=n,mid,ans;
	
	while(l<=r){
		mid=l+r>>1;
		
		if(a[mid]>b)  ans=mid,l=mid+1;
		else  r=mid-1;
	}
//	cout<<b<<" "<<l<<"\n";
	return ans;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> C >> t;
	
	q2[0]=1;
	
	for (int i=1; i<=5010; i++)  q2[i]=2ll*q2[i-1]%M;
	
	jie[0]=1;
	
	for (int i=1; i<=5010; i++)  jie[i]=1ll*i*jie[i-1]%M;
	
	inv[5010]=qpow(jie[5010],M-2);
	
	for (int i=5010; i; i--)  inv[i-1]=1ll*i*inv[i]%M;
	
	while(t--){
		ans=0;
		
		cin >> n >> m;
		
		a[n+1]=0;
		
		for (int i=1; i<=n; i++)  cin >> a[i];
		
		sort(a+1,a+n+1,cmp);
		
		if(a[1]==a[n]){
			cout<<q2[n]<<"\n";
			continue;
		} 
//		for (int i=1; i<=n; i++)  cout<< a[i];
		for (int i=1; i<=n; i++){
			double b=0.5*(a[i]);
//			cout<<a[i]<<" "<<b<<"777\n";
//			
			int sum0=bi_find(b);
//			upper_bound(a+1,a+n+1,b)-a;
			
//			cout<<sum0<<"666\n";
//			if(2*(i-1)+sum0-i+1<m || i-1>=m)  continue;
			
			int k=sum0+1;
			a[n+1]=0;
//			x=2*i-m-1;
			
			for (int j=1; j<i; j++){
				while(a[j]+a[k]>=2*a[i])  k++;
				
				if(k>n+1)  break;
				
				if(k==n+1)  ans=(ans+1ll*c(j-1,(2*i-m-1)-1)%M)%M;
				else  ans=(ans+1ll*(q2[n-k+1]-1)*c(j-1,(2*i-m-1)-1)%M)%M;
//				cout<<j<<" "<<ans<<"\n";
			}
//			cout<<ans<<"\n";
			
			for (int j=i+1; j<=sum0; j++){
				while(a[j]+a[k]>=2*a[i])  k++;
				
				if(k>n+1)  break;
				
				if(k==n+1)ans=(ans+1ll*c(j-2,m-i-1)%M)%M;
				else  ans=(ans+1ll*(q2[n-k+1]-1)*c(j-2,m-i-1)%M)%M;
//				cout<<j<<" "<<ans<<"\n"; 
			}
//			cout<<ans<<"\n";
		}
		
		cout << (q2[n]-ans+M)%M << "\n";
	}
	
	return 0;
}
