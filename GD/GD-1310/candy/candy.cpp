#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
struct node{
	int first, second;
	int sum,id;
};
int n,m,minn,sum1;
int sum[N];
node a[N];
bool cmp(node x, node y){
	return x.first < y.first;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld",&a[i].first, &a[i].second);
		a[i].sum = a[i].first + a[i].second;
		a[i].id = i;
		sum[i] = a[i].sum;
	}
	sort(sum + 1, sum + 1 + n);
	sort(a + 1, a + 1 + n, cmp);
/*	for(int i = 1; i <= 10; i++){
		cout << sum[i] << ' ';
	}
	cout << endl;
	for(int i = 1; i <= 100; i++){
		cout << a[i].id << ":" << a[i].first << " " << a[i].second << endl;
	}//*/
	int now = 1;
	for( ; now <= n; now += 2){
		if(now == n){
			break;
		}
		if(a[now].first + a[now + 1].first <= sum[1]){
			sum1 += 2;
			m = m - a[now].first - a[now + 1].first;
		} else{
			break;
		}
	}//*/
	sum1 = sum1 + m / sum[1] * 2;
	m = m % sum[1];
	if(m + a[now - 1].first >= sum[1]){
		now--;
		m = m + a[now].first;
		sum1--;
		sum1 = sum1 + m / sum[1] * 2;
		m = m % sum[1];
	}
	for( ; now <= n; now++){
		if(m >= a[now].first){
			sum1++;
			m = m - a[now].first;
		} else{
			break;
		}
	}
//	cout << sum1 << ' ' << m << endl;
	printf("%lld",sum1);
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
*/
