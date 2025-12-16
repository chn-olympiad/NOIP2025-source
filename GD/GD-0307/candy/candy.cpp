#include <bits/stdc++.h>
#define ll long long
using namespace std;

int n,x[110000],y[110000];
ll m,mn=1e18,ans,s[110000];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n >> m;
	
	for (int i=1; i<=n; i++)  cin >> x[i] >> y[i], mn=min(mn,1ll*x[i]+y[i]);
	
	sort(x+1,x+n+1);
	
	for (int i=1; i<=n; i++)  s[i]=s[i-1]+x[i];
	
	for (int i=0; i<=n; i++){
		if(m<s[i])  break;
		
		ans=max(ans,i+(m-s[i])/mn*2);
	}
	
	cout << ans;
	
	return 0;
}
