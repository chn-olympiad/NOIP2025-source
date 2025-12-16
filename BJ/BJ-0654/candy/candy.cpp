#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int sum[114514],x[114514];

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int X,Y;
	for(int i = 1;i<=n;i++){
		cin>>X>>Y;
		sum[i] = X+Y;
		x[i] = X;
	}
	int minn1 = 300000000000000;
	for(int i = 1;i<=n;i++){
		minn1 = min(sum[i],minn1);
	}
	int ans1 = 0,ans2 = 0,ans = 0,m1,m2;
	sort(x+1,x+n+1);
	//cout<<minn1<<'\n';
	for(int i = 1;i<=n;i++){
		//cout<<x[i]+x[i+1]<<' ';
		if(x[i]+x[i+1] >= minn1){
			m1 = m,m2 = m-x[i];
			ans1 = ans,ans2 = ans+1;
			if(m2 < 0){
				m2 = m1,ans2 = ans1;
			}
			break;
		}
		if(m-x[i] >= 0){
			m -= x[i];
			ans++;
		}
	}
	ans1 += (m1/minn1)*2;
	ans2 += (m2/minn1)*2;
	cout<<max(ans1,ans2);
	return 0;
}
