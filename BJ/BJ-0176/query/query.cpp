#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define ull unsigned ll
using namespace std;
const int maxn=1e5+10;
int n,a[maxn],q;
ll s[maxn],ans[maxn],f[maxn];
inline void sol(){
	deque<int> q;
	int l,r;cin>>l>>r;
	for(int i=1;i<=n;i++) f[i]=ans[i]=-1e18;
	for(int i=l;i<=n;i++){
		ll mn=1e18;
		for(int j=max(0,i-r);j<=i-l;j++){
			mn=min(mn,s[j]);
			ans[j+1]=max(ans[j+1],s[i]-mn);
		}
		f[i]=s[i]-mn;
	}
	for(int i=n;i;i--){
		while(q.size()&&q.front()>i+l-1) q.pop_front();
		while(q.size()&&f[q.back()]<f[i]) q.pop_back();
		q.push_back(i);
		ans[i]=max(ans[i],f[q.front()]);
	}
	ull tot=0;
	for(ull i=1;i<=n;i++) tot^=i*ans[i];
	cout<<tot<<endl;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--) sol();
	return 0;
}
