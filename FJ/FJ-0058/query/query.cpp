#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long

int n;
long long a[3002];

ull Ans;

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i] += a[i-1];
	}
	
	int q;
	scanf("%d",&q);
	while(q--){
		int L, R;
		scanf("%d%d",&L,&R);
		Ans = 0;
		for(int i=1;i<=n;i++){
			long long num = -1e18;
			for(int j=L;j<=R;j++){
				for(int k=max(1, i-j+1);k<=min(i, n-j+1);k++){
					num = max(num, a[k+j-1] - a[k-1]);
				}
			}
			Ans ^= 1ull * num * i;
		}
		cout << Ans << endl;
	}
	
	return 0;
}

/*

4
2 4 -5 1
3
1 2
3 4
1 4

*/
