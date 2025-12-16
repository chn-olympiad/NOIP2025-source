#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,a[2000009],c,t,num;
bool cmp(int x,int y){
	return x>y;
}
ll poww(int x){
	ll ans=1,p=2;
	while(x){
		if(x&1){
			ans*=p;
			ans%=998244353;
		}
		x/=2;
		p*=p;
		p%=998244353;
	}
	return ans;
}
int find(int x,int y,int z){
	int l=x,r=y-1;
	while(l<r){
		int mid=(l+r+1)/2;
		if(a[mid]<a[y]*2&&a[mid]>a[z]*2&&a[mid]>a[z]+a[y])l=mid;
		else r=mid-1; 
	}
	return l;
}
ll C(ll x,ll y){
	ll xx=1,yy=1;
	for(int i=1;i<=x;i++){
		yy*=i;
		yy%=998244353;
		xx*=(n-i+1);
		xx%=998244353;
	}
	return xx/yy;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		num=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		for(int i=m/2;i<=min(n,m);i++){
			for(int j=i+1;j<=min(n,m);j++){
				int l=(m+1)/2,r=i-1;
				while(l<r){
					int mid=(l+r)/2;
					if(a[mid]>a[i]*2)l=mid+1;
					else r=mid;
				}
				int k=find(l+1,i,j);
				num+=(poww(n-j)*(k-l)%998244353)*C(j-m/2,m/2)%998244353;
			}
		} 
		cout<<num%998244353<<endl;
	}
	return 0;
}

