#include<bits/stdc++.h>
#define int long long
using namespace std;
struct A{
	int x,y;
}a[100010];
bool cmp(A p,A q){
	return p.x<q.x;
}
int n,m,ans,sum[100010];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mn=2e9+7,l;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<mn){
			mn=a[i].x+a[i].y;
		}
	}
	sort(a+1,a+n+1,cmp);
	int cnt=0,k=1,la=1;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].x;
		if(sum[i]<=mn){
			cnt++;
		}else{
			if(cnt<2){
				break;
			}
			m-=(sum[i-1]-sum[la-1]);
//			cout<<cnt<<" "<<i<<endl;
			sum[i-1]=0;
			sum[i]=a[i].x;
			la=i;
			ans+=cnt;
			cnt=0;
			k++;
			i--;
		}
	}//cout<<m<<" "<<ans<<endl;
	ans+=((m/mn)*2);
	m-=(mn*(ans/2));
	for(int i=1;i<la;i++) swap(a[i].x,a[i].y);
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			ans++;
			m-=a[i].x;
		}
	}
	cout<<ans;
	return 0;
} 
