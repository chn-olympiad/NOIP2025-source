#include<algorithm>
#include<iostream>
using namespace std;
const int N=998244353;
int c,t,n,m,a[5010];
double b[5010][3];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool c=0;
		long long ans=1;
		for(int i=1;i<=n and cin>>a[i];i++) if(i>1&&a[i]!=a[i-1]) c=1;
		if(!c){
			for(int i=1;i<=n;i++) ans*=2,ans%=N;
			cout<<ans<<"\n";
		}
	}
	return 0;
}
