#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=1e5+1;
int n,m,gsum,ans;
pair<int,int>a[N];
signed main(){
	freopen("candy.in","r",stdin),
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		a[i]={x,y};
	}
	sort(a+1,a+n+1,[](pair<int,int>a,pair<int,int>b)->bool{
		if(a.first+a.second!=b.first+b.second)
			return a.first+a.second<b.first+b.second;
		else
			return a.first<b.first;
	});
	gsum=(a[1].first+a[1].second);
	sort(a+1,a+n+1,[](pair<int,int>a,pair<int,int>b)->bool{
		return a.first<b.first;
	});
	ans=(m/gsum)*2;
	for(int i=1,sum=0,cnt=0;i<=n;i++){
		sum+=a[i].first,cnt++;
		if(sum>m)
			break;
		ans=max(ans,cnt+((m-sum)/gsum)*2);
	}
	cout<<ans;
	return 0;
} 
