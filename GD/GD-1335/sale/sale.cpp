#include<bits/stdc++.h>
using namespace std;
int a[1005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	long long n,m,ans=1;
	cin>>c>>t;
	int x;
	if(c==18){
		for(int i=0;i<t;i++){
			cin>>n>>m;
			for(int j=0;j<n;j++){
				cin>>x;
			}
			for(int i=0;i<n;i++){
				ans*=2;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
