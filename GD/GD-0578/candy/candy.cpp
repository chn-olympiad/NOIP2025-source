#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
#define int unsigned long long
int n,m,mi=1e18,sum,ans;
int a[N],b[N],c[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mi=min(a[i]+b[i],mi);
	}
	sort(a+1,a+1+n);
	for(int i=2;i<=n;i+=2){
		if(a[i-1]+a[i]<=mi&&sum+a[i-1]+a[i]<=m){
			ans+=2;
			sum=sum+a[i-1]+a[i];
			c[i-1]=1,c[i]=1;
		}
	}
	while(sum+mi<=m){
		sum+=mi;
		ans+=2;
	}
	for(int i=1;i<=n;i++){
		if(c[i]==0&&sum+a[i]<=m){
			ans++;
			sum+=a[i];
			c[i]=1;
		}
	}
	cout<<ans;
	return 0;
}
