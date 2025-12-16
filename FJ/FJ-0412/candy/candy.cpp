#include<bits/stdc++.h>
using namespace std;
int const N=1e5+10;
int a[N],b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;cin>>n>>m;
	int minn=0x3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(a[i]+b[i],minn);
	}
	int sum1=m/minn*2;
	int sum2=(m/minn-1)*2;
	int k1=m-m/minn*minn;
	int k2=m-(m/minn-1)*minn;
	sort(a+1,a+n+1);
	int cnt1=0,cnt2=0,t=0;
	for(int i=1;i<=n;i++){
		if(k1>=a[i]){
			cnt1++;
			k1-=a[i];
		}
		else break;
	}
	for(int i=1;i<=n;i++){
		if(t+a[i]<=k2){
			t+=a[i];
			cnt2++;
		}
		else break;
	}
	cout<<max(sum1+cnt1,sum2+cnt2)<<endl;
	return 0;
}
