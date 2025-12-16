#include<bits/stdc++.h>
#define fo(i , x , y) for(int i = x ; i <= y ; i++)
#define go(i , x , y) for(int i = x ; i >= y ; i--)
using namespace std;
const int maxn = 100005;
int n ;
long long m;
struct node{
	long long x , y , sum;
	friend bool operator < (const node & a , const node & b){
		return a.sum < b.sum;
	}
}a[maxn];
long long b[maxn];
int main(){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	ios :: sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
	cin >> n >> m;
	fo(i , 1 , n){
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
	}
	sort(a + 1 , a + 1 + n);
	long long minsum = a[1].sum;
	fo(i , 1 , n) b[i] = a[i].x;
	sort(b + 1 , b + 1 + n);
	int mid = 0;
	go(i , n , 1){
		if(b[i] * 2 <= minsum){
			mid = i;
			break;
		}
	}
	long long sumx = 0 , ans1 = 0 , ans2 = 0 , ans3 = 0;
	fo(i , 1 , mid) sumx += b[i];
//	cout << sumx << ' ' << minsum << ' ' << mid << '\n';
//	fo(i , 1 , mid + 1) cout << b[i] << ' ';
//	cout << '\n';
	if(mid > 0)
		ans1 = mid - 1 + (m - sumx + b[mid]) / minsum * 2;
	ans2 = mid + (m - sumx) / minsum * 2;
	if(mid < n)
		ans3 = mid + 1 + (m - sumx - b[mid + 1]) / minsum * 2;
	cout << max(ans1 , max(ans2 , ans3)) << '\n';
}