#include<bits/stdc++.h>
using namespace std; 
#define forRange(i_, a_, b_) for(i_ = a_; i_ < b_; i_ ++)


const unsigned long long MAXN = 5e4 + 10;

int a[MAXN];

int n, q, l, r;

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	long long i, j, k, l;
	cin >> n;
	forRange(i, 0, n) cin >> a[i];
	cin >> q;
	forRange(i, 0, q){
		cin >> l >> r;
		cout << a[l] << "\n";
	} 
	
	
	
	
	
	return 0;
} 

