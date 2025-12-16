#include<bits/stdc++.h>
using namespace std;
int n, a[8001], b[8001][201], c[8001], sum, d[8001], num;
void build(int x, int y){
	b[x][0]++;
	b[x][b[x][0]] = y;
	c[y] = x;
	a[y] = a[x]+1;
}
void down(int x){
	if(b[x][0] != 0){
		for(int i = 1; i <= b[x][0]; i++){
			if(d[b[x][i]] == -1){
				down(b[x][i]);
			}
		}
		int max1 = -1;
		for(int i = 1; i <= b[x][0]; i++){
			max1 = max(max1, d[b[x][i]]);
		}
		d[x] = max1+1;
	}else{
		int y = c[x], max1 = -1, k = 0;
		for(int i = 1; i <= b[y][0]; i++){
			if(d[b[y][i]] == -1){
				down(b[y][i]);
			}
		}
		for(int i = 1; i <= b[y][0]; i++){
			if(b[b[y][i]][0] != 0){
				d[x] = 0;
				k = 1;
				break;
			}
		}
		if(k == 0){
			for(int i = 1; i <= b[y][0]; i++){
				max1 = max(max1, d[b[x][i]]);
			}
			d[x] = max1+1;
		}
	}
}
void up(int n){
	num += d[n]+1;
	d[n] = -1;
	if(n == 1){
		return ;
	}
	up(c[n]);
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t--){
		sum = 0;
		num = 0;
		int m, k, maxn = 0, max1;
		cin >> n >> m;
		for(int i = 2; i <= n; i++){
			cin >> k;
			build(k, i);
		}
		for(int i = 1; i <= n; i++){
			d[i] = -1;
			if(a[i] > maxn){
				maxn = a[i];
				max1 = i;
			}
		}
		down(max1);
//		for(int i = 1; i <= n; i++){
//			cout << d[i] << " ";
//		}
		for(int i = 1; i <= n; i++){
			if(d[i] == 0){
				up(i);
			}
		}
		cout << num << endl;
	}
	return 0;
}
