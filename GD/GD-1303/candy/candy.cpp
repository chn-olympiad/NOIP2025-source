#include <bits/stdc++.h>
using namespace std;
long long n,i,j,m,a[100005],x,mi=1e9+7,cnt,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++){
		cin>>a[i]>>x;
		mi=min(mi,a[i]+x);
	}
	ans+=(m/mi)*2;
	m%=mi;
	sort(a+1,a+n+1);
	for(i=1;i<=n;i++){
		if(a[i]<=m){
			m-=a[i];
			ans++;
		}
		else{
			if(a[i]+a[i+1]<mi){
				m+=mi-(a[i]+a[i+1]);
				i++;
			}
			else{
				break;
			}
		}
	}
	
	cout<<ans;
	
	return 0;
} 
