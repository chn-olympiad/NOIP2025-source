#include<bits/stdc++.h>
using namespace std;
#define dbg(x) cerr<<#x":"<<(x)<<' '
#define dbe(x) cerr<<#x":"<<(x)<<endl
#define eb emplace_back
#define ep emplace
#define endl '\n'
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
using tp=tuple<int,int>;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int n;ll m;
	cin>>n>>m;
	vl a(n+1);
	ll mn=1e18;
	for(int i=1,y;i<=n;i++){
		cin>>a[i]>>y;
		mn=min(mn,a[i]+y);
	}
	sort(a.begin()+1,a.end());
	ll ans=0,sum=0;
	for(int i=0;i<=n;i++){
		sum+=a[i];
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans<<endl;
	return 0;
}