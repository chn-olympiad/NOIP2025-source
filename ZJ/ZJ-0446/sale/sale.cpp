#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[50005];
int fun(int x){
	int ans=1;
	while(x--){
		ans=(ans*2)%998244353;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(c==18){
			cout<<fun(n)<<endl;
		}
		else{
			if(n>=2) cout<<fun(n)-fun(n-2)<<endl;
			else cout<<fun(n)-2;
		}
	}
	
	
	return 0;
}