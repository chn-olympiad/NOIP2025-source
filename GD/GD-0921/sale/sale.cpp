#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int mod=998244353;
int a[N];
int n,m;

int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m==2){
			int ans=0;
			ans+=ksm(2,n-2);
			
			sort(a+1,a+n+1,greater<int>());
			int w=a[1]/2,cnt=0;
			for(int i=n;i>1;i--){
				if(a[i]<w) cnt++;
			}
			ans+=ksm(2,cnt);
			cout<<ans%mod<<endl;
		}
		else{
			cout<<ksm(2,n)<<endl;
		}
	}
} 
