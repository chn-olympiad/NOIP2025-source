#include<bits/stdc++.h>
using namespace std;
long long n,m,a[102337],b[102337],sum[102337],ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++)cin >> a[i] >> b[i];
	for(int i=1;i<=n;i++)b[i]+=a[i];
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=n;i++){
		long long res=0;
		if(m>=sum[i]){
		res+=i;
		res+=2*((m-sum[i])/b[1]);
		//cout << i << " " << ans << endl;
		ans=max(ans,res);
		}
	}
	//for(int i=1;i<=n;i++)cout << sum[i] << " ";
	cout << ans << endl;
	return 0;
}