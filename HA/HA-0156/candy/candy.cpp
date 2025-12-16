#include<bits/stdc++.h>
#define ll long long

using namespace std;

struct node{
	ll x , y , sum;
};

node a[100005];
ll n , ans , m , abcd; 

bool cmp(node j , node k){
	
	if(j.sum == k.sum)return j.x < k.x;
	
	return j.sum < k.sum;
	
}

bool cmp2(node j , node k){
	
	return j.x < k.x;
	
}

int main(){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	cin >> n >> m;
	
	for(int i = 1 ; i <= n ; i ++){
		
		cin >> a[i].x >> a[i].y;
		
		a[i].sum = a[i].x + a[i].y;
		
	} 
	
	sort(a + 1 , a + 1 + n , cmp);
	
	sort(a + 2 , a + 1 + n , cmp2);
	
	//cout << n << " " << m << "\n"; 
	
	//for(int i = 1 ; i <= n ; i ++)cout << a[i].x << " " << a[i].y << "\n";
	
	for(int i = 2 ; i <= n ; i ++)
		if(2 * a[i].x <= a[1].sum){
			
			m -= a[i].x;
			
			ans ++;
			
			abcd = a[i].x;
			
			a[i].x = a[i].y;
			
		}
	
	ans += 2 * ( m / a[1].sum );
	
	m %= a[1].sum;
	
	if(m + abcd >= a[1].sum && m < a[1].sum){
		
		m = m + abcd - a[1].sum;
		
		ans ++;
		
	}
	
	for(int i = 2 ; i <= n ; i ++)
		if(a[i].x < a[1].x && a[i].x <= m){
			
			ans ++;
			
			m -= a[i].x;
			
		}
		
	if(m >= a[1].x)ans ++ , m -= a[1].x;
	
	cout << ans;
	
	return 0;
}

/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

807 14 9193 68 9044 149
*/
