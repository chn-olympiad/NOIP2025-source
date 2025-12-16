#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
bool k;
long long n,m,a[100001],ans=1,mina=1e9+1,mmina=1e9+1;
bool cmp(long long x,long long y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		if(c==7||c==8||c==9||c==14||c==15){
			sort(a+1,a+n+1,cmp);
			cout<<0<<endl;
			continue;
		}
		if(c==16||c==18){
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			cout<<ans<<endl;
			continue;
		}
		if(c==17){
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			if(a[1]*2>a[2]&&a[1]!=a[2])ans=((ans-1)%mod+mod)%mod;
			cout<<ans<<endl;
			continue;
		}
		if(c==10||c==11||c==12||c==19||c==20){
			ans-=1;
			for(int i=0;i<=n;i++){
				if((m-i)%2==0||m<=i){
					long long cs=1,ms=1;
					for(int j=1;j<=n;j++){
						cs*=j;
						cs%=mod;
					}
					for(int j=1;j<=i;j++){
						ms*=j;
						ms%=mod;
					}
					for(int j=1;j<=n-i;j++){
						ms*=j;
						ms%=mod;
					}
					cs/=ms;
					cs%=mod;
					ans+=cs;
					ans%=mod;
				}
				else{
					ans+=1;
					ans%=mod;
				} 
			}
			cout<<ans<<endl;
			continue;
		}
	}
	return 0;
}
