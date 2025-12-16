#include<bits/stdc++.h>
using namespace std;
const long long N=100009;
long long n,m,mn=LLONG_MAX,ans;
long long a[N],b[N],c[N],cnt,s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	for(long long i=1;i<=n;i++){
		if(a[i]<mn){
			cnt++;
			c[cnt]=a[i];
		}
	}
	sort(c+1,c+cnt+1);
	for(long long i=1;i<=cnt;i++)s[i]=s[i-1]+c[i];
	for(long long i=0;i<=cnt;i++){
		if(m>=s[i]){
			ans=max(ans,i+(m-s[i])/mn*2);
		}
	}
	cout<<ans<<endl;
	return 0;
}
