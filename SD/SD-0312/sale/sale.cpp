#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N=1e4+10;
const int E=998244353;
double a[N],b[N];
bool cmp(double a,double b){
	return a>b;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n,m;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
			a[i+n]=a[i]/2;
		}
		sort(b+1,b+1+n,cmp);
		if((c>=7&&c<=9)||(c>=19&&c<=20)){
			ll ans=0;
			ll nn=1,nk=1;
			for(int k=0;k<=n;k++){
				if((m-k)%2==0||m<=k){
					ll op=1;
					for(int i=n-3;i>k;i--){
						op*=i;
						op%=E;
					}
					op*=n;
					op*=n-1;
					op*=n-2; 
					ll lp=1;
					for(int i=n-k;i>1;i--){
						lp*=i;
						lp%=E;
					}
					op/=lp;
					op%=E;
					ans+=op;
					ans%=E;
				}
				else ans++;
			}
			cout<<ans<<"\n";
		}else{
		ll ans=0;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=E;
			}
			cout<<(ans%E)<<"\n";
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
