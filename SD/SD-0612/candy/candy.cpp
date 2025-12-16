#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x[110000],y[110000],z[110000],a[110000],b[110000],minn1=1e18,ans,ans1,ans2,f;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		a[i]=2*x[i]+y[i];
		b[i]=x[i]+2*y[i];
		if(minn1>z[i]){
			minn1=z[i];
			f=i;
		}
	}
	sort(x+1,x+1+n);
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	for(int i=1;i<=n;i++){
		if(i==f) continue;
		if(x[i]<=minn1/2){
			ans++;
			m-=x[i];
		}else break;
	}
	ans1+=(m-minn1)/minn1;
	ans2+=m/minn1;
	m-=ans1*minn1;
	ans1*=2;
	ans2*=2;
	for(int i=1;i<=n;i++){
		if(a[i]<=m){
			ans1+=3;
			m-=a[i];
		}else break;
	}
	for(int i=1;i<=n;i++){
		if(b[i]<=m){
			ans1+=3;
			m-=b[i];
		}else break;
	}
	cout<<ans+max(ans1,ans2);
}
