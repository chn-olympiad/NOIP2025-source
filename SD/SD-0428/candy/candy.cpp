#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

constexpr int N=1e5+100;
constexpr int MOD=998244353;

int n;

ll m;

pair<int,int> p[N];

ll ans1=0,ans2=0;

bool vis[N];

vector<int> vec;

inline void solve(){
	cin>>n>>m;
	ll minn=INT_MAX;
	for(int i=1;i<=n;i++){
		cin>>p[i].first>>p[i].second;
		if((p[i].first+p[i].second)<minn){
//			pos=i;
			minn=(p[i].first+p[i].second);
		}
	}
//	cout<<p[pos].first<<" "<<p[pos].second<<'\n';
	ll sum=0;
	sort(p+1,p+n+1);
	for(int i=1;i<=n;i++){
		if(p[i].first<(minn/2)){
//			cout<<i<<" "<<p[i].first<<" "<<p[i].second<<'\n';
			vis[i]=1;
			sum+=p[i].first;
			vec.push_back(i);
		}
	}
	m-=sum;
//	cout<<sum<<'\n';
	ans1+=2*(m/minn);
//	cout<<ans1<<'\n';
	m%=minn;
//	cout<<m<<'\n';
	ans1+=vec.size();
	for(int i=(int)vec.size()-1;i>=0;i--){
//		cout<<(m+p[vec[i]].first)<<'\n';
		if((m+1ll*p[vec[i]].first)>=minn){
//			cout<<"y\n";
			ans1--;
			vis[vec[i]]=0;
			m+=p[vec[i]].first;
			ans1+=2*(m/minn);
			m%=minn;
		}
	}
	for(int i=1;i<=n;i++){
		if(m>=p[i].first && !vis[i]){
			ans1++;
			m-=p[i].first;
		}
	}
	cout<<ans1;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(NULL),cout.tie(NULL);
	int T=1;
//	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
