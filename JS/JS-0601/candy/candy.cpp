#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=100005;
struct candy{
	int a,b;
}s[N];
bool cmp(candy x,candy y){
	return x.a<y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,m,minn=(int)1<<50,ans=0,tot=0;cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		minn=min(minn,s[i].a+s[i].b);
	}
	sort(s+1,s+1+n,cmp);
	for(int i=0;i<=n;i++){
		if(tot>m)break;
		tot+=s[i].a;
		ans=max(ans,i+2*(m-tot)/minn);
	}
	cout<<ans;
	return 0;
}
