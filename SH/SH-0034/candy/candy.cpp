#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
pair<int,int> a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,m,mins=2e9,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		mins=min(mins,a[i].first+a[i].second);
	}
	sort(a+1,a+1+n);
	for(int i=0,sum=0;i<=n;i++){
		sum+=a[i].first;
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/mins*2);
	}
	cout<<ans;
	return 0;
}

//8:35-8:45-8:51
