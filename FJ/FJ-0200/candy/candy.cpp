#include<bits/stdc++.h>
using namespace std;
const int MAXX=1e5+5;
int n;
long long a[MAXX],b[MAXX],c=-1,m,ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<c || c==-1)
			c=a[i]+b[i];
	}
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)
		a[i]+=a[i-1];
	for(int i=0;i<=n;i++)
		if(ans<(m-a[i])/c*2+i)
			ans=(m-a[i])/c*2+i;
	cout<<ans;
	return 0;
}
