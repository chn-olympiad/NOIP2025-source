#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x[100005],y[100005],xy[100005],ans=0,zx=-1,zxw;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		xy[i]=x[i]+y[i];
		if(zx>xy[i]||(zx==xy[i]&&y[i]>y[zxw])||zx==-1){
			zx=xy[i];
			zxw=i;
		}
	}sort(x+1,x+1+n);
	ans+=(m/xy[zxw])*2;
	m=m%xy[zxw];
	ll i=1,zh=0;
	ll ans1=ans,m1=m;
	while(i<=n){
		while(m1>=x[i]&&i<=n){
			m1-=x[i];
			i++;
			ans1++;
		}if(ans<=ans1){
			ans=ans1;
		}else{
			break;
		}ans1-=2;
		m1+=xy[zxw];
	}
	cout<<ans;
	return 0;
}
