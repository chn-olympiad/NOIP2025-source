#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int xx = 5e4+10;
const int mod  = 1;
ll a[xx],p[xx];
int n,q;
ull ans;

ull solve(int x,int l,int r){
	int len = r-l+1;
	int L = max(1,x-r+1);
	int R = min(n,x+r-1);
	ll sum = -5e9;
	for(int i=L;i<=x;i++){
		for(int j=x;j<=R;j++){
			if(j-i+1 <= r && j-i+1 >= l){
				sum = max(sum,(ll)p[j]-p[i-1]);
			}
		}
	}
	return sum;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n;
	for(int i=1;i<=n;i++)cin >> a[i],p[i] = a[i]+p[i-1];
	cin >> q;
	int l,r;
	while(q--){
		cin >> l >> r;
		ans = solve(1,l,r);
//		cout << ans << " " ;
		for(int i=2;i<=n;i++){
			ans ^= (i*solve(i,l,r));
		}
		cout << ans << "\n";
	}
	//fclose(stdin);
	//fclose(stdout);
	return 0;
} 
