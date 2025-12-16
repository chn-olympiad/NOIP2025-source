#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
vector<int> v; 
int n,m;
struct nd{
	int x,y;
}a[N];
int minn=1e18,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		v.push_back(a[i].x);
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(v.begin(),v.end());
	int sum=0;
	ans=m/minn*2;
	for(int i=0;i<v.size();i++){
		sum+=v[i];
		ans=max(ans,i+1+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0;
}
