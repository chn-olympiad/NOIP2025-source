#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long m,minn=1e14;
long long a[N],b[N],ans,k,y,summ[N];
int n;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) summ[i]=a[i]+summ[i-1];
	for(int i=0;i<=n && m>=summ[i];i++){
		ans=max(ans,i+(m-summ[i])/minn*2);
	}
	cout<<ans;
	return 0;
}
