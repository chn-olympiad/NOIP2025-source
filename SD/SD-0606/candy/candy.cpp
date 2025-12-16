#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 0x3f3f3f3f;
const int MAXN = 1e5+10;

priority_queue<int,vector<int>,greater<int> > q;
ll x[MAXN],y[MAXN],a[MAXN],less_ans[MAXN];
bool in_ans[MAXN];
ll n,m;

ll bj=0;
int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%d",&n,&m);
	
	for(ll i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y[i]);
		if(x[i] == y[i]) bj++;
	}
	if(bj == n){
		ll minn = INF;
		for(int i=1;i<=n;i++){
			minn = min(minn,x[i]);
		}
		cout<<m/minn;
		return 0;
	}
	
	if(n == 2){
		ll minn = min(x[1]+y[1],x[2]+y[2]);
		ll ans=0;bj = 0;
		if(x[2] + x[1] < minn){
			m -= (x[2] + x[1]);
			ans += 2;
			bj = 1;
		}
		ans += (m / minn);
		m -= ans*minn;
		ans *= 2;
		if(m > 0){
			if(bj == 1){
				if(m - y[1] >= 0) ans++;
			}else{
				if(m - min(x[1],x[2]) >= 0) ans++;
			}
		}
		
		cout<<ans;
		return 0;
	}
	
	if(n == 1){
		ll ans = 0;
		ans += ((m*2)/((x[1] + y[1])*2));
		m -= ans * (x[1] + x[2]);
		ans *= 2;
		if(m - x[1] >= 0) ans++;
		cout<<ans;
		return 0;
	}
	
	ll ans = 0,num = 0,sum = 0;
	ll minn = INF;
	ll min_x,min_y;
	bj = 0;
	
	for(int i=1;i<=n;i++){
		if(x[i] + y[i] < minn){
			
			minn = x[i]+y[i];
			min_x = x[i];min_y = y[i];
			bj = i;
		}
	}
	
	for(ll i=1;i<=n;i++){
		if(i == bj) continue;
		if(x[i] < min_x){
			a[++num] = x[i];
			in_ans[i] = 1;
		}
	}
	
	
	sort(a+1,a+num+1);
	
	if(num % 2 == 1 && min_x >= min_y){
		if(a[num] + min_x < minn){
			a[++num] = min_x;
		}else{
			num--;
		}
	}
	ll total = 0;
	if(min_x >= min_y){
		
		for(ll i=1;i<=num-2;i++) total += a[i];
		total += min(minn,a[num] + a[num-1]);
		ans += num;
		m -= total;
		
	}else if(min_x < min_y){
		
		ans += num;
		for(ll i=1;i<=n;i++) total += a[i];
		m -= total;
	}
	ans += ((m*2)/(minn*2))*2;
	m = m%minn;
	
	for(ll i=1;i<=n;i++){
		if(in_ans[i]){
			less_ans[i] = y[i];
		}else{
			less_ans[i] = x[i];
		}
	}
	
	sort(less_ans+1,less_ans+n+1);
	
	while(1){
		if(m - less_ans[++sum] >= 0){
			ans++;
			m -= less_ans[sum];
		}else{
			break;
		}
	}
	cout<<ans;
	return 0;
} 
