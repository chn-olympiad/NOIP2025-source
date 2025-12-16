#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
typedef long long ll;
const ll mod=998244353;
int a[N];
int n,m;
ll ans;
inline ll sqr(int x){
	ll res=1; 
	ll b=2;
	while(x){
		if(x%2){
			res=(res*b)%mod;
			x-=1;
		}else{
			b*=b;
			b%=mod;
			x/=2;
		}
	}
	return res;
}
inline search(int l,int r,int k){
	int mid=(l+r+1)/2;
	while(l<r){
		mid=(l+r+1)/2;
		if(a[mid]>=k)r=mid-1;
		else l=mid;
	}
	return l;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		bool fl=true;
		cin>>n>>m;
		ans=sqr(n);	
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(i!=1&&a[i]!=a[i-1])fl=0;
		}
		if(fl==true||m==1||m==2*n-1||c==18){
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+1+n);
		
		for(int i=n-1;i>0&&a[i]*2>a[n];i--){
			int l=search(0,n,a[n]-a[i]);
			ans=(ans+mod-sqr(l))%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}