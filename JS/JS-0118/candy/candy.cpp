#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans;
int ji[N],ou[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		ji[i]=x;
		ou[i]=x+y;
	}
	sort(ji+1,ji+n+1);
	sort(ou+1,ou+n+1);
	for(int i=1;i<=n;i++)ji[i]+=ji[i-1];
	ans=(m/ou[1])*2;
	for(int i=1;i<=n;i++){
		if(ji[i]>m)break;
		int res=i;
		int mm=m-ji[i];
		res+=(mm/ou[1])*2;
		ans=max(ans,res);
	}
	cout<<ans;
	return 0;
}
