#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
const int N=1e5+10;
const int P=1e9+7,Inf=1e18;

int n,m,pos,ma=P*3;
int sum,ans,p=1;
struct Candy{
	int x,y;
}a[N];
bool cmp(Candy x,Candy y){
	return x.x<y.x;
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		ma=min(ma,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(ma==a[i].x+a[i].y){
			pos=i;
			break;
		}
	for(int i=1;i<=n;i++)
		if(sum+a[i].x<=m&&i!=pos&&a[i].x<=a[pos].x&&a[i].x<=a[pos].y){
			sum+=a[i].x;
			p=i+1;
			ans++,a[i].x=Inf;
		}
	m-=sum;
//	cout<<pos<<' '<<ans<<'\n';
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i+1].x<=ma&&m-a[i].x-a[i+1].x>=0)
		{
			m-=a[i].x+a[i+1].x;
			ans+=2,p=i+2;
			a[i].x=a[i+1].x=Inf;
			i++;
		} 
	}
	ans+=m/ma*2;
	m%=ma;
	if(p<=n&&m>=a[p].x)ans++;
	cout<<ans<<'\n';
	return 0;
}

