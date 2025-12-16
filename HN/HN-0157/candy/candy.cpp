#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n, num;
ll m;
struct cy{
	int x, y, z, d;
}a[100010], k;
bool cmp1(cy a, cy b){
	if(a.x < b.x){
		return true;
	}else{
		return false;
	}
}
//bool cmp2(cy a, cy b){
//	if(a.z < b.z || (a.z == b.z && a.x < b.x)){
//		return true;
//	}else{
//		return false;
//	}
//}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	k.z = 1e9+1;
	for(int i = 1; i <= n; i++){
		scanf("%d%d", &a[i].x, &a[i].y);
		a[i].z = a[i].x + a[i].y;
		a[i].d = i;
		if(a[i].z < k.z || (a[i].z == k.z && a[i].x < k.x)){
			k = a[i];
		}
	}
//	sort(a+1, a+n+1, cmp2);
//	for(int i = 1; i <= n; i++){
//		printf("%d %d %d %d\n", a[i].x, a[i].y, a[i].z, a[i].d);
// 	}
//	printf("\n");
	sort(a+1, a+n+1, cmp1);
//	for(int i = 1; i <= n; i++){
//		printf("%d %d %d %d\n", a[i].x, a[i].y, a[i].z, a[i].d);
// 	}
//	printf("\n%d %d %d %d\n\n", k.x, k.y, k.z, k.d);
	int mid = k.z / 2, i = 0;
	ll m1 = m;
	bool sum = 0;
	while(1){
		i++;
		if(a[i].x <= mid){
			if(a[i].d == k.d){
				continue;
			}
//			printf("%d %d %d %d\n", a[i].x, a[i].y, a[i].z, a[i].d);
			m1 -= a[i].x;
//			printf("%lld\n", m1);
			if(m1 <= 0){
				sum = 1;
				num = 0;
				break;
			}
			num++;
		}else{
			break;
		}
	}
//	cout << endl;
	i = 0;
	if(sum){
		while(1){
			i++;
			if(a[i].x <= mid){
				m -= a[i].x;
				if(m <= 0){
					break;
				}
				num++;
			}else{
				break;
			}
		}
	}else{
//		cout << num << endl << m1 << endl;
		num += m1 / k.z * 2;
		m1 %= k.z;
//		cout << m1 << endl;
		if(m1 >= k.x){
			num++;
		}
	}
	cout << num;
	return 0;
}
