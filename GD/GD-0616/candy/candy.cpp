#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100105;
ll n,m,ans=0;
ll x[N],y[N],a[N],b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i]=x[i];
		b[i]=x[i]+y[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	ll p=b[1],cnt=0,mm=0,sum=0;
	for(int i=0;i<=n;i++){
		mm=m;sum=0;
		cnt+=a[i];
		if(cnt>mm) continue;
		mm-=cnt;
		if(mm!=0) sum=mm/p;
		ans=max(ans,i+sum*2);
	}
	cout<<ans;
	return 0;
}
