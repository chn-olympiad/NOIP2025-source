#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,ans;
int a[1000010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		memset(a,0,sizeof(0));
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		while(m>0&&n>0){
			ans+=a[n];
			m--;
			n--;
		}
		cout<<ans<<endl;
	}
	return 0;
}
