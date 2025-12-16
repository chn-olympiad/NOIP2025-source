#include<bits/stdc++.h>
#define ll long long
#define R register
#define PII pair<int,int>
#define mk(x,y) make_pair(x,y)
using namespace std;
const int N=1e5+5;
ll n,m,a[N],b[N],mn=2e9+7,cnt,pr;
int main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(R int i=1;i<=n;++i){
		cin>>a[i]>>b[i];mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(R int i=0;i<=n;++i){
		pr+=a[i];
		if(pr>m)break;
		ll rest=m-pr;
		cnt=max(cnt,i+rest/mn*2);
	}
	cout<<cnt;
	return 0;
}