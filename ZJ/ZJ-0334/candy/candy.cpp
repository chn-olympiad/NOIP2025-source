#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
#define ll long long
ll n,m,ans,leave,two,t,cnt,res;
ll x[N],y[N],a[N],sum[N];
bool flag;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	two=0x7f7f7f7f7f7f7f7f;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		two=min(two,x[i]+y[i]);
	} 
	ans=m/two*2;
	leave=m%two;
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+x[i];
	sum[n+1]=0x7f7f7f7f7f7f7f7f;
	flag=true;
	while(flag&&t<=(ans/2)){
		flag=false;
		cnt=upper_bound(sum+1,sum+1+n,leave+t*two)-1-sum-t*2;
		if(cnt>=res) flag=true,res=cnt;
		t++;
	}
	cout<<ans+res;
	return 0;
}
