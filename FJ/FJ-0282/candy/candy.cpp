#include<bits/stdc++.h>
using namespace std;
#define  ll long long
#define MAXN 100010
#define inf 0x3f3f3f3f3f3f3f

ll n,m;
ll vis=0,t=0,sum=0,minn=inf,ans=0;
ll x[MAXN],y[MAXN];
ll a[MAXN];
bool flag;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i]=x[i];
		if(minn>x[i]+y[i]){
			minn=x[i]+y[i];
			vis=i;
		}
	}
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		if(2*a[i]>minn){
			break;
		}
		if(x[i]+y[i]==minn){
			flag=1;
		}
		t++;
		sum+=a[i];
	}
	m-=sum;
	ans+=t;
	if(flag){
		ans++;
		m-y[vis];
	}
	ans+=2*(m/minn);
	cout<<ans;
	return 0;
}
