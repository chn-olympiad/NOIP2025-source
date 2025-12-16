#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
pair<int,int>xy[N];
ll m,mx,sum;

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll mn=1e18;
	for(int i=1;i<=n;++i){
		cin>>xy[i].first>>xy[i].second;
		mn=min(mn,0ll+xy[i].first+xy[i].second);
	}
	sort(xy+1,xy+n+1);
	mx=m/mn*2;
	for(int i=1;i<=n;++i){
		sum+=xy[i].first;
		mx=max(mx,(m-sum)/mn*2+i);
	}
	cout<<mx<<'\n';
	return 0;
}
