#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<cstring>
#include<cmath>
using namespace std;
typedef long long ll;
const int maxn = 1e5+5;

ll a,b,c[maxn];
ll minn = 1e18+1;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy7.in","r",stdin);
	freopen("cnady7.out","w",stdout);
	ll n,ans = 0,mini;
	ll m;
	cin>>n>>m;
	m++;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		c[i] = a;
		if(a + b < minn){
			minn = a + b;
			mini = i;
		}
	}
	n--;
	for(int i=mini;i<=n;i++){
		c[i] = c[i+1];
	}
	sort(c+1,c+n+1);
	if(m <= c[1]){
		if(m = c[1]){
			cout<<1<<endl;
			return 0;
		}
		else{
			cout<<0<<endl;
			return 0;
		}
	}
	if(c[1] + c[2] > minn){
		if(m < minn){
			cout<<1<<endl;
			return 0;
		}
		while(m >= minn){
			m -= minn;
			ans += 2;
		}
		if(m >= c[1]){
			ans += 1;
			m -= c[1];
		}
	}
	else{
		if(m < c[1] + c[2]){
			cout<<1<<endl;
			return 0;
		}
		int i;
		for(i=1;i<=n;i+=2){
			int tmp = c[i] + c[i+1];
			if(tmp >= minn)
				break;
			else{
				m -= tmp;
				ans+=2;
			}
		}
		while(m >=minn){
			m -= minn;
			ans+=2;
		}
		if(m >= c[i-1]){
			m -= c[i-1];
			ans+=1;
		}
	}
	cout<<ans<<endl;
	return 0;
}