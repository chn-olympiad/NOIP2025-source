#include <bits/stdc++.h>
using namespace std;
int n, q;
int lis[50010];
long long pre[50010];
long long aft[50010];
long long sum, cur;
long long k[50010], kk[50010];
int Ls[50010], Rs[50010];
int lmin, rmax;
long long f[1026][50002];
queue<long long> qq;
int sz;
unsigned long long xx;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1;i <= n;i ++){
		scanf("%d", &lis[i]);
		pre[i] = pre[i - 1] + lis[i];
	}
	for (int i = n;i >= 1;i --){
		aft[i] = aft[i + 1] + lis[i];
	}
	sum = pre[n];
	scanf("%d", &q);
	scanf("%d%d", &Ls[1], &Rs[1]);
	rmax = Rs[1];
	lmin = Ls[1];
	for (int i = 2;i <= q;i ++){
		scanf("%d%d", &Ls[i], &Rs[i]);
		rmax = max(Rs[i], rmax);
		lmin = min(Ls[i], lmin);
	}
	for (int i = lmin - 1;i <= rmax - 1;i ++){
		for (int j = 1;j <= n - i;j ++){
			kk[j] = sum - pre[j - 1] - aft[j + i + 1];
		}
		sz = 0;
		for (int j = 1;j <= n;j ++){
			if (j <= n - i){
				qq.push(kk[j]);
				sz ++;
				while (qq.front() < kk[j]){
					qq.pop();
					sz --;
				}
				while (sz > i + 1){
					qq.pop();
					sz --;
				}
			}
			else{
				while (sz > n - j + 1){
					qq.pop();
					sz --;
				}
			}
			k[j] = qq.front();
//			cout<<k[j]<<" ";
		}
		while (!qq.empty()) qq.pop();
//		cout<<endl;
		for (int j = 1;j <= q;j ++){
			if (Ls[j] == i + 1){
				for (int _ = 1;_ <= n;_ ++){
					f[j][_] = k[_];
				}
			}
			else{
				if (Ls[j] < i + 1 && i + 1 <= Rs[j]){
					for (int _ = 1;_ <= n;_ ++){
						f[j][_] = max(f[j][_], k[_]);
					}
				}
			}
		}
	}
	for (int i = 1;i <= q;i ++){
		xx = 0;
		for (int j = 1;j <= n;j ++){
			xx ^= (j * f[i][j]);
//			cout<<f[i][j]<<' ';
		}
		cout<<xx<<endl;
	}
	return 0;
}

//It all ends....
