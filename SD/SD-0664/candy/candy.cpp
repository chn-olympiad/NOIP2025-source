#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,minn = 1e18,shu[100500],sum = 0,ans = -1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i<=n;i++){
		cin>>x>>y;
		minn = min(minn,x+y);
		shu[i] = x;
	} 
	sort(shu+1,shu+n+1);
	for(int i = 0;i<=n;i++){
		sum+=shu[i];
		ans = max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0;
}

