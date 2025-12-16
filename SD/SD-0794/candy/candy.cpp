#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[100005],b[100005],c[100005],d[100005],ans,st=n+1,l=1e18;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i];
		d[i]=a[i]+b[i];
	}
	sort(d+1,d+n+1);
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i+=2){
		if(m-c[i]-c[i+1]>=0&&c[i]+c[i+1]<d[1]&&i!=n){
			m-=c[i]+c[i+1];
			ans+=2;
		}
		else{
			st=i;
			break;
		}
	}
	ans+=m/d[1]*2;
	m%=d[1];
	if(c[st-1]+m>=d[1]){
		ans++;
		m=m+c[st-1]-d[1];
	}
	for(int i=1;i<=n;i++)if(a[i]<=c[st])l=min(b[i],l);
	if(l<c[st]&&m-l>=0){
		m-=l;
		ans++;
	}
	for(int i=st;i<=n;i++){
		if(m-c[i]>=0){
			m-=c[i];
			ans++;
		}
	}
	cout<<ans;
}
