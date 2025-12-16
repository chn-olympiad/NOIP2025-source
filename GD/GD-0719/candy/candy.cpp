#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
bool flag1=1;
int dp[1145141];
struct op{
	int x,y;
}a[1145141];
bool cmp(op a,op b){
	if(a.x+a.y==b.x+b.y){
		return a.x<b.x;
	}
	return (a.x+a.y)<(b.x+b.y);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)
		flag1=0;
	}
	if(flag1){
		sort(a+1,a+n+1,cmp);
		int ans=0,nowm=0;
		while(true){
			nowm+=a[1].x;
			if(nowm>m)
			break;
			ans++;
		}
		cout<<ans;
		return 0;
	}//A
	sort(a+1,a+n+1,cmp);
	int nowj=1,nowm=0,cnt=1;
	int ans=0;
	while(true){
		if(nowj>n)
		break;
		if(cnt==2){
			if(a[nowj].x+a[nowj].y>=a[nowj+1].x+a[nowj+1].y){
				nowj++;
				nowm+=a[nowj].x;
				if(nowm>m)
				break;
				ans++;
				cnt=1;
			}
			else {
				nowm+=a[nowj].y;
				if(nowm>m)
				break;
				ans++;
				cnt=1;
			}
		}
		else {
			
			nowm+=a[nowj].x;
			if(nowm>m)
			break;
			ans++;
			cnt=2;
		}
	}
	cout<<ans;
	return 0;
}

