#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N],b[N],minn=0x3f3f3f3f3f3f3f3f,id,cnt,sum,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<minn){
			minn=a[i]+b[i];
			id=i;
		}
	}
	sum=m/minn*2;
	m-=sum/2*minn;
	sort(a+1,a+n+1);
	ans=sum;
	for(int i=1;i<=n;i++){
		if(a[i]>=minn) break;
		if(m>=a[i]){
			m-=a[i];
			sum++;
		}else{
			sum-=2;
			m+=minn;
			m-=a[i];
			sum++;
		}
		ans=max(ans,sum);
	}
	cout<<ans;
	return 0;
}
