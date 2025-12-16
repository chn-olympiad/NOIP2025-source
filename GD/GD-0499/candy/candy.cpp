#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
struct can{
	int x,y,z,id;
}a[100010];
can b[100010];
bool cmd(can a,can b){
	if(a.z==b.z)return a.x < b.x;
	return a.z < b.z;
}
bool cmp(can a,can b){
	return a.x <= b.x;
}
signed main (){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin >> n >> m;
	for (int i = 1 ; i <= n ; i ++){
		cin >> a[i].x >> a[i].y;
		a[i].z = a[i].x + a[i].y;
		a[i].id = i;
		
		b[i].x = a[i].x;
		b[i].y = a[i].y;
		b[i].id = i;
		b[i].z = a[i].z;
	}
	
	sort(a+1,a+n+1,cmd);
	sort(b+1,b+n+1,cmp);
	int ans = 0;
	int bc = 1e9;
	for (int i = 1 ; i <= n ; i ++){
		if(b[i].x*2 > a[1].z){
			bc = b[i].x;
			break;
		}else{
			if(b[i].x >= m){
				bc = b[i].x;
				break;
			}else if(a[1].id!=b[i].id&&a[1].z > m-b[i].x){
				bc = b[i].x;
				break;
			}
			m-=b[i].x;
			ans ++ ;
			if(b[i].id == a[1].id){
				swap(a[1].x,a[1].y);
			}
		}
	}
	int gs = (m/a[1].z);
	ans += gs*2;
	m-=(gs*a[1].z);
	if(bc <= m){
		ans ++;
		m-=bc;
	}
	ans += (m>=a[1].x);
	cout << ans << endl;
	return 0;
}
