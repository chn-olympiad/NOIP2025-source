#include<bits/stdc++.h>
using namespace std;
struct candy{
	int x,y,id;
}a[100005];
bool cmp(candy u,candy v){
	return u.x < v.x;
}
long long m,q = 1e10,t,ans;
bool v[100005];
int n,k;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].id = i;
		if(q > a[i].x + a[i].y){
			q = a[i].x + a[i].y;
			k = a[i].id;
		}else if(q == a[i].x + a[i].y && a[i].x > a[k].x){
			k = a[i].id;
		}
	}
	sort(a + 1,a + n + 1,cmp);
	for(int i = 1,j;i <= n;i += 2){
		if(a[i].id == k || v[a[i].id]){
			i++;
		}
		j = i + 1;
		if(a[j].id == k || v[a[j].id]){
			j++;
		}
		if(j > n){
			break;
		}
		if(a[i].x + a[j].x <= q && a[i].x + a[j].x <= m){
			m -= a[i].x + a[j].x;
			v[a[i].id] = v[a[j].id] = 1;
			ans += 2;
		}else{
			break;
		}
	}
	t = q;
	k = 0;
	while(q){
		q >>= 1;
		k++;
	}
	for(int i = 63 - k;i >= 0;i--){
		if(m - t * (1ll << i) >= 0){
			m -= t * (1ll << i);
			ans += (1ll << (i + 1));
		}
	}
	for(int i = 1;i <= n;i++){
		if(!v[a[i].id]){
			if(m >= a[i].x){
				m -= a[i].x;
				ans++;
			}else{
				break;
			}
		}
	}
	cout << ans;
	return 0;
}
