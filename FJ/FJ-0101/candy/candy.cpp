#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,x[100005],y[100005],a[100005],ans,sum[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>n>>m;
	for(int i=1;i<=n;i++){
		cin >>x[i]>>y[i];
		a[i]=x[i]+y[i];
	}
	sort(a+1,a+1+n);
	sort(x+1,x+1+n);
	ans=(m/a[1])*2;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+x[i];
		if(sum[i]<=m){
			ans=max(ans,i+((m-sum[i])/a[1])*2);
		}	
	}
	cout <<ans;
}
