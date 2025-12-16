#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
const int mod=998244353;
int qk(int n,int m){
	int sum=1;
	int nn=n;
	while(m){
		if(m&1){
			sum=sum*n%mod;
		}
		n=n*n%mod;
		m>>=1;
	//	cout<<sum<<" "<<m<<endl; 
	}
	return sum;
}
int a[10010];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,m;
		scanf("%lld%lld",&n,&m);
		int flag=1; 
		int maxn=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			maxn=max(maxn,a[i]);
			if(a[i]!=a[i-1]&&i>1) flag=0;
		} 
		if(m==2*n-1||flag){
			int ans=qk(2,n);
			cout<<ans<<endl;
		}
		if(m==2){
			int idx=0;
			int ans=qk(2,n);
			int minn=1000000010;
			int ag=0;
		    if(maxn%2==1) ag=1;
			for(int i=1;i<=n;i++){
				if(a[i]>maxn/2) {
				idx++;
				minn=min(minn,a[i]);
			}
			if(!ag&&a[i]==maxn/2) {
			idx++;
			minn=min(minn,a[i]);
		}
		}
		idx--;
		int idxx=0;;
		int lag=0;
	
		for(int i=1;i<=n;i++){
			if(a[i]<=maxn/2&&a[i]+minn>=maxn){
				idxx++;
				if(a[i]==maxn/2&&!ag) {
				lag=1;
				idxx--;
			}
			}
		}
		//if(maxn%2==1&&lag) idxx--;
	//	cout<<idx<<" "<<idxx<<endl;
		ans=(ans+mod-qk(2,n-idx-1))%mod;
        if(idxx)
		ans=(ans+mod-qk(2,n-idx-1-idxx))%mod;
		cout<<ans<<endl;
	}
} 
return 0;
}
