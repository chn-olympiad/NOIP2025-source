#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int n,m,a[N],b[N],ans;
vector<pair<int,int>> v;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	int mn=1e18;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		if(a[i]<b[i]) v.push_back({a[i],i});
		mn=min(mn,a[i]+b[i]);
	}
	sort(v.begin(),v.end());
	int sum=0;
	for(auto t:v){
		int vv=t.first,id=t.second;
		if(vv*2>=mn) break;
		if(m>=vv){
			m-=vv,++ans,++sum;
			swap(a[id],b[id]);
		}
	}
	int aans=0;
	if(sum>0){
		int lstm=m,id=v[sum-1].second;
		swap(a[id],b[id]);
		m+=a[id];aans=sum-1;
		v.clear();
		for(int i=1;i<=n;++i) v.push_back({a[i],i});
		sort(v.begin(),v.end());
		int cc=m/mn;
		m-=cc*mn,aans+=2*cc;
		for(auto t:v){
			if(m>=t.first) m-=t.first,++aans;
			else break;
		}
		swap(a[id],b[id]);
		m=lstm;
	}
	v.clear();
	for(int i=1;i<=n;++i) v.push_back({a[i],i});
	sort(v.begin(),v.end());
	int cc=m/mn;
	m-=cc*mn,ans+=2*cc;
	for(auto t:v){
		if(m>=t.first) m-=t.first,++ans;
		else break;
	}
//	cout<<ans<<' '<<aans<<'\n';
	cout<<max(ans,aans)<<'\n';
	return 0;
}
