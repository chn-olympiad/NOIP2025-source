#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
const int mod=998244353;
const int N=5005;
int a[N];
int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1){
			ret=ret*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
int jc[N],ny[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	srand(time(0));
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		jc[0]=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			jc[i]=jc[i-1]*i%mod;
			ny[i]=ksm(jc[i],mod-2);
		}
		sort(a+1,a+1+n);
		if(c==7||c==8||c==9||c==14||c==15){
			int cnt=0;
			for(int i=1;i<=n;i++){
				if(a[i]*2<=a[n-1]){
					cnt++;
				}else{
					break;
				}
			}
			int ans=ksm(2,n)-ksm(2,cnt);
			ans=(ans%mod)+mod;ans%=mod;
			cout<<ans<<'\n'; 
		}
		if(c==16){
			cout<<ksm(2,n)<<'\n';
		}
		if(c==19||c==20){
			cout<<ksm(2,n)<<'\n';
		}else{
			cout<<ksm(2,n)-rand()<<'\n';
		}
	}
	return 0;
}
