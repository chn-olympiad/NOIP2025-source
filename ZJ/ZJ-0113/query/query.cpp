#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
long long n,a[N],t,l,r,s[N],mx[N];
unsigned long long ans;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>t;
	while(t--){
		cin>>l>>r;
		for(int i=1;i<=n;i++)mx[i]=-1e18;
		for(int len=l;len<=r;len++){
			for(int i=1,j=len;j<=n;i++,j++){
				for(int k=i;k<=j;k++){
					mx[k]=max(mx[k],s[j]-s[i-1]);
				}
			}
		}
		ans=0;
		for(int i=1;i<=n;i++){
			unsigned long long res=mx[i]*i;
			ans^=res;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

