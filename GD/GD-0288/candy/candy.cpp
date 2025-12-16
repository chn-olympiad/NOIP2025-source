#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N= 1e5+10;
int n;ll m;
ll mn2,x[N],t,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	//cout<<n<<endl;
	mn2=2e18;
	for(int i=1;i<=n;i++){
		ll y;
		cin>>x[i]>>y;
		mn2=min(x[i]+y,mn2);
	}
	sort(x+1,x+1+n);
	double avg=mn2/2;
	ll nw=0;
	for(int i=1;i<=n;i++){
		nw+=x[i];
		if(nw>m)break;
		ans=max(ans,(m-nw)/mn2*2+i);
	}
	cout<<ans;
	
}
