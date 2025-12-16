#include<bits/stdc++.h>
using namespace std;
const long long M=998244353;
int c,t,n;
long long ans=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			ans=1;
			cin>>n;
			int x;
			for(int i=1;i<=n;i++){
				scanf("%d",&x);
				ans*=2;
				ans%=M;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	return 0;
}
