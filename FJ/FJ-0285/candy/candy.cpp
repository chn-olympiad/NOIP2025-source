#include<bits/stdc++.h>
using namespace std;

#define M 100005
#define ll long long


int n;
ll m;
ll minn = 0,miny = 0,minx = 0,ans = 0;

struct ay{
	ll x,y;
}k[M];

bool cmp1(ay x,ay y){
	return x.x < y.x;
}

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	minn = m + 5;
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld",&k[i].x,&k[i].y);
		if(minn > k[i].x + k[i].y){
			minn = k[i].x + k[i].y;
			miny = k[i].y;
			minx = k[i].x;
		}
	}
	sort(k + 1,k + n + 1,cmp1);
	ll a = 1;
	ll sum;
	if(n < 2){
		ans = m/minn;
		if(m - k[1].x >= ans*minn){
			cout<<ans*2+1;
		}
		else
			cout<<ans*2;
		return 0;
	}
	else {
		sum = k[a].x+k[a+1].x;
		while(minn > sum && m > 0){
			m -= sum;
			ans += 2;
			a += 2;
			if(a + 1 > n){
				break;
			}
			sum = k[a].x + k[a+1].x;
		}
		if(a == n){
			if(k[a].x < miny && m >= k[a].x){
				m -= k[n].x;
				ans++;
			}
		}
	}
	ll ans1 = m/minn;
	m -= ans1*minn;
	ans1 *= 2;
	ans += ans1;
	if(m >= miny){
		m -= miny;
		ans++;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
