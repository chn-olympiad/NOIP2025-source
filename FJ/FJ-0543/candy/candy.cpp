#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define INF 0x3f3f3f3f3f3f3f3f
int n,m,ans;
struct node{
	int x,y,tot;
}a[100010];
bool cmp1(node a,node b){
	return a.tot<b.tot;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].tot=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	ans+=m/a[1].tot;
	m-=ans*a[1].tot;
	ans*=2;
	int t=a[1].y,tt=a[1].x;
	sort(a+1,a+n+1,cmp2);
	if(m>0){
		int s=1;
		while(m>0&&s<=n){
			if(a[s].x<t){
				ans--;
				m+=t;
				swap(t,tt);
			}else if(s!=n&&a[s].x+a[s+1].x<t+tt){
				ans--;
				m+=t+tt;
				m-=a[s].x;
				s++;
			}else if(a[s].x>t||(s!=n&&a[s].x+a[s+1].x>t+tt))
				break;
			m-=a[s].x;
			ans++;
			s++;
		}
		if(m>0){
			while(m>0){
				m-=t;
				ans++;
				swap(t,tt);
			}
		}
	}
	if(m<0)ans--;
	cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int num=1;
	//cin>>num;
	while(num--)
		solve();
	return 0;
} 
