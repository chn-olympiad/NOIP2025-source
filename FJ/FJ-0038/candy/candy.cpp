#include<bits/stdc++.h>
using namespace std;
int n;
long long m,Min=1e18,ans=0,sum=0,x,y;
vector<long long>v;
const long long e=2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x>>y,v.emplace_back(x),Min=min(Min,x+y);
	}
	sort(v.begin(),v.end()),ans=m/Min*e;
	for(int i=1;i<=n;++i){
		sum+=v[i-1];
		if(sum>m)break;
		ans=max(ans,i+(m-sum)/Min*e);
	}
	cout<<ans;
	return 0;
}
