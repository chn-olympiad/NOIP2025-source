#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
int c,t,n,m,a[N],b[N];
const int P=998244353;
void solve(){
	int mx=0,cnt=0,idx=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		mx=max(a[i],mx);
	}
	for(int i=1;i<=n;i++)
		if((a[i]<<1)>mx&&a[i]<mx) b[++cnt]=a[i];
	//cout<<"cnt"<<cnt<<"mx"<<mx<<endl;
	for(int i=1;i<=cnt;i++)
		for(int j=1;j<=cnt;j++)
			if(j!=i&&b[j]+b[i]<mx) idx++;
	long long ans=1,a=2;
	while(n>0){
		if(n&1){
			ans*=a;
			ans%=P;
		}
		a*=a;
		a%=P;
		n>>=1;
	}
	cout<<(ans-idx-cnt+P)%P<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n>>m;
			int x;
			for(int i=1;i<=n;i++) cin>>x;
			long long ans=1,a=2;
			while(n){
				if(n&1){
					ans*=a;
					ans%=P;
				}
				a*=a;
				a%=P;
				n>>=1;
			}
			cout<<ans%P<<'\n';
		}
	}
	else{
//		cj[1]=inv[1]=1;
//		for(int i=2;i<=N;i++){
//			cj[i]=1ll*cj[i-1]*i%P;
//			inv[i]=1ll*(P-P/i)*inv[P%i]%P;
//		}
		while(t--){
			solve();
		}
	}
} 
