#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct cd{
	ll f,s;
	bool operator<(cd x){
		return f+s<x.f+x.s;
	}
}a[100005];
ll n,m,ans,sum;
vector<ll>v;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].f>>a[i].s;
		v.push_back(a[i].f);
	}
	sort(a+1,a+n+1);
	sort(v.begin(),v.end());
	ans=m/(a[1].f+a[1].s)*2;
	for(ll i=0;i<v.size();i++){
		sum+=v[i];
		if(sum>m)break;
		ans=max(ans,i+1+(m-sum)/(a[1].f+a[1].s)*2);
	}
	cout<<ans;
	return 0;
} 
