#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+9,Inf=1e18+9;
int n,m,a[N],x,y,mm=Inf,s=0,ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;mm=min(mm,x+y);
	}
	//cout<<mm<<endl;
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		s+=a[i];
		ans=max(ans,((m-s)/mm)*2+i);
	}
	cout<<ans;
	return 0;
}
