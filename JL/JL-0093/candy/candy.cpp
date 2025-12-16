#include  <bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin >> n;
	cin >> m; 
	int a[n],b [n],d = 0;
	for(int i=0;i < n;i ++){
		int x,y;
		cin >> x >> y;
		a[i] = x;
		b[i] = y; 
	}
	int c[n];
	for (int i = 0;i < n;i ++){
		c[i] = a[i] + b[i];

	}
	sort(c,c+n);
	int za[n],zb[n];
	for (int i = 0;i < n;i ++){
		za[i] = a[i];
		zb[i] = b[i];
	}
	int num = 0,number = 0,h =0;
	int f = 0;
	for (int i = 0;i < n;i ++){
		if(c[0] == a[i]+b[i]){
			f ++;
			if(a[i] > h){
				num = i;
				h = a[i];
			}
		}
	}
	sort(za,za+n);
	
	sort(zb,zb + n);
	for (int i = 0;i < n;i ++){
		if(za[i] <= c[0] / 2){
			m -= za[i];
			number ++;
			d ++;
			if(m < 0){
				cout << number - 1 ;
				return 0;
			}
		}
		
	}
	if(a[num] <= c[0] / 2){
		m -= b[num];
		number ++;
		if(m < 0){
			cout << number - 1;
			return 0;
		}
	}
	int e[d];
	for (int i = 0;i < n;i ++){
		for (int j = 0;j < d;j ++){
			if(a[i] == za[j]){
				e[j] = b[i];
			}
		}
		
	}
	sort(e,e+d);
	while (1){
		m -= c[0];
		number += 2;
		if(m == 0){
			break;
		}
		if(m < 0){
			number -= 2;
			if(m + b[num] >= 0){
				number += 1;
				if(m + b [num] - a[d + 1] >= 0 or m + b[num] - e[0] >= 0){
					number += 1;
					
				}
			}else{
				for (int i = 0;i < d;i ++){
					m -= e[i];
					number += 1;
					if(m < 0){
						m += e[i];
						number -= 1;
					}
				}
			}
			
			break;
		}
	}	
	cout << number;
	return 0;																																			
}
