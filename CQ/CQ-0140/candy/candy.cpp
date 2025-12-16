#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,mi=0x3f3f3f3f3f3f3f3f,has,wz,x[100005],y[100005],cnt,ans,ccz[100005],ano,sum[100005];
bool vis;
struct candy{
	int x,y;
}a[100005];
bool cmp(candy x,candy y){
	return x.x<y.x;
}
int could(int form,int lat){
	if (form+lat+has<=m) return 2;
	if (form+has<=m) return 1;
	return 0;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if (x[i]+y[i]<mi){
			mi=x[i]+y[i];
			wz=i;
		}
		ccz[i]=x[i];
	}
	for (int i=1;i<=n;i++){
		if (i==wz) continue;
		a[++cnt]={x[i],y[i]};
	}
	sort(a+1,a+cnt+1,cmp);
	sort(ccz+1,ccz+n+1);
	for (int i=1;i<=n;i++){
		has+=ccz[i];
		if (has>m){
			ano=i-1;
			break;
		}
	}
	has=0;
	int c32=0,group=m/mi;
	for (int i=1;i<=cnt;i++){
		sum[i]=sum[i-1]+a[i].x;
		if (a[i].x>=x[wz]){
			c32=i-1;
			break;
		}
	}
	for (int i=group;i>=0;i--){
		int left=m-i*mi;
		int l=0,r=c32;
		while (l<r){
			int mid=(l+r+1)>>1;
			if (sum[mid]<=left){
				l=mid;
			}
			else {
				r=mid-1;
			}
		}
		left-=sum[l];
		if (left>=wz[x]) l++;
		ano=max(ano,i*2+l);
	}
	for (int i=2;i<=cnt;i+=2){
		if (a[i].x+a[i-1].x>=mi){
			m-=has;
			ans+=m/mi*2;
			m%=mi;
			has=0;
			cout<<max(ano,ans+could(min(a[i-1].x,x[wz]),max(a[i-1].x,x[wz])));
			return 0;
		}
		else {
			if (has+a[i].x+a[i-1].x<=m)
			has+=a[i].x+a[i-1].x,ans+=2;
			else {
				ans+=could(a[i-1].x,a[i].x);
				cout<<max(ano,ans);
				return 0;
			}
		}
	}
	if (cnt&1){
		int ans1=0,ans2=0;
		m-=has;
		int has=m;
		ans2+=m/mi*2;
		m%=mi;
		::has=0;
		ans2+=could(min(x[wz],a[cnt].x),max(x[wz],a[cnt].x));
		if (a[cnt].x+x[wz]<mi){
			has-=a[cnt].x+x[wz];
			ans1+=2;
			ans1+=has/mi*2;
			has%=mi;
			if (has>=y[wz]){
				ans1++;
			}
		}
		cout<<max(ano,ans+max(ans1,ans2));
		return 0;
	}
	m-=has;
	ans+=m/mi*2;
	m%=mi;
	if (m>=x[wz]){
		ans++;
	}
	cout<<max(ano,ans);
}
