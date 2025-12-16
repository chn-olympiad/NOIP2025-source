#include<bits/stdc++.h>
using namespace std;
const int N=1e5+114514,M=1e4;
#define int long long
int n,m,a[N],b[N],c[N],ans;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i]; 
	}sort(c+1,c+1+n);
	sort(a+1,a+1+n);
	for(int i=0;i<=n;i++){
		m-=a[i];
		int t=m;
		if(t<=0){
			break;
		}ans=max(ans,i+(t/c[1])*2);
	}
	cout<<ans;
	return 0;
}
