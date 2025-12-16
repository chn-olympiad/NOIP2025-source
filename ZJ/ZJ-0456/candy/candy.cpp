#include<bits/stdc++.h>
using namespace std;
# define maxn 100005
long long a[maxn];
long long b[maxn];
int main(){
	freopen("candy","r",stdin);
	freopen("candy","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long minn=2000000002;
	long long am=  1000000002;
	long long bm=  1000000002;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]+b[i]);
		am=min(am,a[i]);
		bm=min(bm,b[i]);
	}
	long long cnt=m/minn;
	long long ans=0;
	ans=2*cnt;
	if((m-cnt*minn)>=am)ans+=1;
	cout<<ans;
}