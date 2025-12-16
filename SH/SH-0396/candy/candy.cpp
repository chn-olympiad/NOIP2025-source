#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,x[100005],y[100005],f[1000005],minxy=1e18,mink,xs[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	if(n<=1e4&&m<=1e4){
		for(ll i=1;i<=n;i++){
			for(ll j=x[i]+y[i];j<=m;j++){
				f[j]=max(f[j],f[j-x[i]-y[i]]+2);
			}
		}
		for(ll i=1;i<=n;i++){
			for(ll j=m;j>=x[i];j--){
				f[j]=max(f[j],f[j-x[i]]+1);
			}
		}
		cout<<f[m];
	}
	else{
		for(ll i=1;i<=n;i++){
			if(x[i]+y[i]<minxy){
				minxy=x[i]+y[i];
				mink=i;
			}
		}
		for(ll i=1;i<=n;i++){
			xs[i]=x[i];
			if(i==mink){
				xs[i]=1e9;
			}
		}
		sort(xs+1,xs+n+1);
		ll mc=m,cnt=0,ccnt,ans=0;
		ccnt=2*(mc/minxy);
		if(mc%minxy>=x[mink]){
			ccnt++;
		}
		ans=max(ans,ccnt);
		for(ll i=1;i<n;i++){
			if(mc<xs[i]){
				break;
			}
			mc-=xs[i];
			cnt++;
			ccnt=cnt;
			ccnt+=2*(mc/minxy);
			if(mc%minxy>=x[mink]){
				ccnt++;
			}
			ans=max(ans,ccnt);
		}
		cout<<ans;
	}
	return 0;
}

