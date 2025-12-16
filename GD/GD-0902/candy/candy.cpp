#include <bits/stdc++.h>
using namespace std;
int x[100006],y[100006],a[100006],v[100006];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin >> n >> m;
	for (int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		a[i]=x[i]+y[i];v[i]=i;
	}
	for (int i=1;i<=n;i++){
		for (int j=1;j<=n;j++){
			if (a[i]<a[j] || (a[i]==a[j] && x[i]<x[j])){
				swap(a[i],a[j]);swap(x[i],x[j]);swap(y[i],y[j]);swap(v[i],v[j]);
			}
		} 
	}
	int i=1,ans=0;
	for (;m-a[i]>0 || m-x[i]>0;i++){
		if (x[i]<=y[i]){
			ans+=(m/a[i])*2;
			m-=(m/a[i])*a[i];
			if (m>=x[i]){
				m-=x[i];
				ans++;
			}
		}else{
			ans+=(m/a[i])*2;
			m-=(m/a[i])*a[i];
		}
	}
	if (m-a[i]==0){
		ans+=2;
		m=0;
	}
	if (m-x[i]==0) ans++;
	cout << ans << endl;
	return 0;
}
