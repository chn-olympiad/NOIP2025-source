#include<iostream>
#define ll long long
using namespace std;

int n;
int a[50010];
ll c[50010];

struct tree{
	
}; 

int main(){
	
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	c[0]=0;
	for(int i=1; i<=n; i++){
		cin >> a[i];
		c[i]=c[i-1]+a[i];
	}
	cout << 0;
	
	return 0;
}
