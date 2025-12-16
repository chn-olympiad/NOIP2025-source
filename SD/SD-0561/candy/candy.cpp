#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+9;
int n;
ll m,ans,w=1e18;
ll a[N],b[N],f[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++) cin>>x>>y,a[i]=x,b[i]=(ll)x+y;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) w=min(w,b[i]);
	for(int i=1;i<=n;i++)
		f[i]=f[i-1]+a[i];
	for(int i=0;i<=n;i++){
		if(m<f[i]) break;
		ans=max(ans,(m-f[i])/w*2+i);
	}
	cout<<ans;
	return 0;
}
