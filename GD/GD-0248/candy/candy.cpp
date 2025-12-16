#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,mn=1e18,x,y,sum,ans=0;
ll a[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x >> y;
		mn=min(mn,x+y);
		a[i]=x;
	}
	sort(a+1,a+1+n);
	for(int i=0;i<=n;i++){
		if(a[i]>m) break;
		m-=a[i];
		ans=max(ans,i+m/mn*2);
	}
	cout << ans << endl;
	return 0;
} 
