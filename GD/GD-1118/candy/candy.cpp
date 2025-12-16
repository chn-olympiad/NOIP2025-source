#include<bits/stdc++.h>
#define int long long
using namespace std;
int x[100009],y[100009],s[100009];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,mn2=2e9+7,u=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mn2=min(mn2,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+x[i];
	}
	for(int i=1;i<=n;i++){
		u=i;
		if(x[i]+x[i+1]>=mn2||m<s[i+1]){
			break;
		}
	}
	if(m<s[1]){
		cout<<m/mn2*2;
		return 0;
	}
	cout<<max((m-s[u])/mn2*2+u,(m-s[u-1])/mn2*2+u-1);
	return 0;
}
 
