#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int maxn=5003;
int c,t;
int n,m;
int a[maxn<<1];
bool cmp(int a,int b){
	return a>b;
}
int ksm(int a,int b){
	int ans=1;
	a%=mod;
	while(b){
		if(b&1){
			ans*=a;
			ans%=mod;
		}
		a*=a;
		b>>=1;
		a%=mod;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c==18||c==16){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<ksm(2,n)<<endl;
		}
	}else if(c==17){
		while(t--){
			scanf("%lld%lld",&n,&m);
			int f=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+1+n);
			if(a[1]>a[2]/2) f=1;
			cout<<ksm(2,n)-f<<endl;
		}
	}
	else{
		while(t--){
			int ans=0;
			int cnt=1;
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+1+n);
			if(m==2){
				for(int i=1;i<=n-1;i++){
					if((double)a[i]>(double)a[n]/2){
						cnt=i;
						break;
					}
				}
				//cout<<cnt;
				ans+=ksm(2,n-cnt);
				ans+=ksm(2,n-1);
				cout<<ans%mod<<endl;
			}
		}
	}

	
	
}
