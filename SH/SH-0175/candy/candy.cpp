#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
int n,cnt;
long long m,x[maxn],s,y[maxn],mins=2e9+5,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mins=min(mins,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	ans=m/mins*2;
	for(int i=1;i<=n;i++){
		s+=x[i];
		ans=max(ans,i+(m-s)/mins*2);
	}
	cout<<ans<<endl;
	return 0;
}
