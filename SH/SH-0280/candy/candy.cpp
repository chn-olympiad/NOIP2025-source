#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;

const int N=1e5+10;
const ll INF=2e18+100;
ll n,m;
ll a[N],sa[N],diff[N];
ll mn=INF,ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n>>m;
	for(int i=1,y;i<=n;i++){
		cin>>a[i]>>y;
		mn = min(mn, a[i]+y);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		sa[i] = sa[i-1] + a[i];
		if(i%2==0) diff[i/2] = sa[i] - sa[i-2];
	}
	
	int pos3 = upper_bound(diff+1, diff+n/2+1, mn) - diff - 1;
	ans += pos3*2;
	ll minus_num = sa[pos3*2];
	m -= minus_num;
	
	for(int i=1;i<=n;i++){
		sa[i] -= minus_num;
	}
	
	ll num=m / mn;
	ans += num*2;
	m -= mn*num;
	
	int pos1 = upper_bound(sa+pos3*2+1, sa+n+1, m) - sa - pos3*2 - 1;
	
	ans += pos1;
	
	if(pos3*2-1 >= 1){
		if(abs(sa[pos3*2-1]) + m >=mn ) ans++;
	}
	
	cout<<ans;
	return 0;
}
