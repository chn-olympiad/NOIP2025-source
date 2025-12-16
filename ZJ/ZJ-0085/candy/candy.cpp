#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,mn=1e18,w[100005];
signed main(){
	//system("fc candy.out candy7.ans");
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;cin>>x>>y;
		mn=min(mn,x+y),w[i]=x;
	}
	sort(w+1,w+n+1);
	int ans=0;
	for(int i=0;i<=n;i++){
		m-=w[i];if(m>=0)ans=max(ans,i+(m/mn)*2);
	}
	cout<<ans;
}