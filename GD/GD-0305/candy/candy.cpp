#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e5+5;
struct node{
	int a,b;
	bool operator<(const node&ls) const{
		return a<ls.a;
	}
} a[maxn];
bool op[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	ll n,m,minn=0x3f3f3f3f3f3f3f3f;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		minn=min(minn,(ll)a[i].a+a[i].b);
	}
	ll x=minn/2,ans=0;
	sort(a+1,a+1+n);
	vector<int> ls;
	for(int i=1;i<=n;i++){
		if(a[i].a <= x && m>=a[i].a){
			m-=a[i].a,ans++;
			ls.push_back(a[i].a);
		}
	}
	ans+=(m/minn)<<1;
	m=m%minn;
	sort(ls.begin(),ls.end());
	reverse(ls.begin(),ls.end());
	for(auto i:ls){
		if((m+i)>=minn){
			ans++;
			m-=(minn-i);
		}
	}
	cout<<ans;
	return 0;
}
