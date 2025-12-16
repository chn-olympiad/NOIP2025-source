#include <bits/stdc++.h>
#define For(i,x,y) for(int (i)=(x);(i)<=(y);(i)++)
typedef long long ll;
using namespace std;
const ll N=1e5+5,I=0x3f3f3f3f3f3f3f3f;
ll n,m,sum=I,ans,e[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m; 
	For(i,1,n){
		ll x;
		cin>>e[i]>>x;
		sum=min(sum,e[i]+x);
	}
	sort(e+1,e+n+1);
	ans=2ll*m/sum;
	For(i,1,n){
		m-=e[i];
		if(m<0) break;
		ans=max(ans,i+2ll*m/sum);
	}
	cout<<ans;
	return 0;
}
