#include<bits/stdc++.h>
using namespace std;

struct Candy{
	long long x;long long y;long long tot;
}candy[100001];

long long n,m;long long minn = 10000000001;long long ans;long long mintot=10000000001;long long wh=-1;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		candy[i].tot = candy[i].x+candy[i].y;
		minn = min(minn,candy[i].tot/2);
		if(candy[i].tot<mintot){
			wh = i;
			mintot = candy[i].tot;
		}
	}
	for(int i = 1;i<=n;i++){
		if(candy[i].x<candy[i].y){
			if(candy[i].x<minn){
				m-=candy[i].x;
				ans++;
				long long a = candy[i].x;
				candy[i].x = candy[i].y;
				candy[i].y = a;
			}
		}
	}
	ans+=(m/mintot)*2;m%=mintot;
	for(int i = 1;i<=n;i++){
		if(candy[i].x<=m){
			ans++;
			break;
		}
	}
	cout<<ans<<endl;
	return 0;
}
