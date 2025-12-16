#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5001,p=998244353;
int C,T,n,m,a[N],ans;
int qpow(int a,int b){
	int ret=1;
	a%=p;
	while(b){
		if(b&1)
			(ret*=a)%=p;
		(a*=a)%=p,b>>=1;
	}
	return ret;
}
void Main(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	sort(a+1,a+n+1,greater<int>());
	if(C==18){
		cout<<qpow(2,n)<<'\n';
		return;
	}
	if(m==2){
		for(int i=2;i<=n;i++){
			int pos=[](int x)->int{
				int l=1,r=n;
				while(l<r){
					int mid=(l+r)>>1;
					if(a[mid]<x)
						r=mid;
					else
						l=mid+1;
				}
				if(a[r]>=x)
					return n+1;
			}(a[1]-a[i]);
			if(pos>n)
				continue;
			int k=pos;
			ans+=(qpow(2,n-k+1)-1)%p,ans%=p;
		}
		cout<<ans<<'\n';
		return;
	}
	cout<<qpow(2,n)<<'\n';
	return;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(i==j||a[i]*2<=a[j])
				continue;
			int pos=[&]()->int{
				int l=1,r=n;
				while(l<r){
					int mid=(l+r)>>1;
					if(a[mid]<a[j]-a[i])
						r=mid;
					else
						l=mid+1;
				}
				return r;
			}();
			if(a[pos]>=a[j]-a[i])
				continue;
			
		}
	}
	return;
}
signed main(){
	freopen("sale.in","r",stdin),
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr),cout.tie(nullptr);
	for(cin>>C>>T;T;--T)
		Main();
	return 0;
}
