#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100010],b[100010],c[100010],ans,p,minn,t;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	minn=LONG_LONG_MAX;
	for (int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		if (minn>c[i]){
			minn=c[i];
			t=a[i];
		}
	}
	sort(c+1,c+1+n);
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	p=1;int pp=0;
	for (int i=1;i<=n;i++){
		if (a[i]+a[i+1]<=c[1]&&a[i]*2<c[1]){
			if (m>=a[i]){
				ans++;
				m-=a[i];
				if (a[i]==t) pp=1;
			}else{
				break;
			}
		}	
		else{
			int x=m/c[1];
			ans+=2*x,m-=c[1]*x;
			if (m>=a[i]) ans++,m-=a[i];
			p=0;
			break;
		}
	}
	if (p==1){
		ans+=m/c[1]*2,m%=c[1];
		if (m>=b[1]) ans++;
	}
	else if (pp){
		ans+=m/(c[1]-t);
	}
	cout<<ans;
	return 0;
}
