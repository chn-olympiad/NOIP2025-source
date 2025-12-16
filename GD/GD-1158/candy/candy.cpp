#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005],b[100005],minn=2e18,ans,id,c[100005],cnt,aaa,d[100005],dcnt;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<minn||(a[i]+b[i]==minn&&a[i]<aaa))minn=a[i]+b[i],aaa=a[i],id=i;
	}
	double x=minn/2.0;
	for(long long i=1;i<=n;i++){
		if(a[i]<=x&&i!=id)c[++cnt]=a[i];
	}
	for(long long i=1;i<=n;i++){
		if(a[i]<a[id]&&a[i]>x)d[++dcnt]=a[i];//,cout<<a[i]<<'\n';
	}
	d[++dcnt]=a[id];
	sort(c+1,c+1+cnt),sort(d+1,d+1+dcnt);
	for(long long i=1;i<=cnt;i++){
		if(m-c[i]>=0)ans++,m-=c[i];
	}
	long long z=m/minn;
	ans+=2*z,m-=z*minn;
	for(long long i=cnt;i>=1;i--){
		if(m+c[i]>=minn)ans++,m+=c[i],m-=minn;
		else break;
	}
	cout<<ans+(m>=d[1]);
}
