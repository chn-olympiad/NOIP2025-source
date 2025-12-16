#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;

int n;
ll m, ans=0;

struct candy{
	int x, y, z;
}a[100010];

bool cmp(candy x, candy y){
	return x.x<y.x;
}

int main(){
	
	ios::sync_with_stdio(0);cin.tie(0); 
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int sum=1;
	for(int i=1; i<=n; i++){
		cin >> a[i].x >> a[i].y; 
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1, a+n+1, cmp);
	for(int i=1; i<=n; i++){
		if(a[i].z<a[sum].z){
			sum=i;
		}
		if(a[i].z==a[sum].z && max(a[i].x, a[i].y)<max(a[sum].x, a[sum].y)){
			sum=i;
		}
	}
	int l=0;
	for(int i=1; i<=n; i++){
		if(a[i].x*2>a[sum].z) break;
		l=i;
		m-=a[i].x;
		ans++;
	}
	ans+=(m/a[sum].z)*2;
	m%=a[sum].z;
	if(max(a[sum].x, a[sum].y)<=m){
		ans++;
	}else{
		if(m+a[l].x>=a[sum].z){
			ans++;
		}
	}
	cout << ans << '\n';
	
	return 0;
}
