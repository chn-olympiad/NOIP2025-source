#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=1e5+5;
typedef pair<ll,ll> pll;
pll a[MAXN];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	ll n,m;
	cin>>n>>m;
	ll smin=1e17,id=0,sa;
	a[0]={1e17,1e17};
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
	}
	for(int i=1;i<=n;i++){
		if(a[i].first+a[i].second<smin){
			id=i;
			smin=a[i].first+a[i].second;
			sa=a[i].first;
		}
	}
	a[id].first=a[id].second=1e17;
	sort(a+1,a+1+n);
	n--;
	ll ans=m/smin*2+(m%smin>=sa);
	for(int i=1;i<=n;i++){
		if(m<a[i].first){
			break;
		}
		m-=a[i].first;
		ans=max(ans,i+m/smin*2+(m%smin>=sa));
	}

	cout<<ans<<endl;
	
	fclose(stdin);
	fclose(stdout);
}
