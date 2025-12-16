#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+7;
ll ans=0,m;
int n;
struct candy{
	ll x1,x2;
	int id;
}a[N];

bool cmp1(candy a,candy b){
	return a.x1<b.x1;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
	ll minav=2e18;
	candy minx;
	int mintyp;
	for(int i=1;i<=n;++i){
		cin>>a[i].x1>>a[i].x2;
		a[i].id=i;
		if(minav>(a[i].x1+a[i].x2)){
			minav=a[i].x1+a[i].x2;
			mintyp=i;
			minx=a[i];
		}
	}
	sort(a+1,a+n+1,cmp1);
	int i=1,c=0;
	for(;i<=n;++i){
		if(a[i].x1>m||a[i].x1*2>=minav){
			break;
		}
		if(a[i].id==mintyp) c=1;
		m-=a[i].x1,ans++;
	}
	ans+=2*(m/minav);
	m=m%minav;
	if(c==0&&m>=minx.x1&&minx.x1<=a[i].x1){
		m-=minx.x1,++ans;
	}
	else if(m>=minx.x2&&minx.x2<=a[i].x1) m-=minx.x2,++ans;
	for(int j=i;j<=n&&a[j].x1*2==minav;++j){
		if(a[j].id==mintyp) continue;
		if(m>=a[j].x1) m-=a[j].x1,ans++;
	}
	cout<<ans<<endl;
	return 0;
}