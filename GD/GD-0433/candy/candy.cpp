#include <iostream>
#include <algorithm>
using namespace std;


struct candy {
	int x, y;
	int sum;
};

bool cmp1(candy a, candy b) {
	return a.sum< b.sum;
}

bool cmp2(candy c, candy d ) {
	return c.x< d.x;
}

candy p[100007];
candy u[100007];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	long long n, m;
	cin>> n>> m;
	for (int i=0; i<n; i++) {
		candy a;
		cin>> a.x>> a.y;
		a.sum =a.x+ a.y;
		p[i]= a;
		u[i]= a;
	}
	
	sort(p, p+n, cmp1);
	sort(u, u+n, cmp2);
	
	long long ans= 0;
	long long t= 0;
	int idx =0;
	int inner =0;
	
	while (t< m&& idx< n) {
		if (idx< n-1 && u[idx].x+ u[idx+ 1].x> p[inner].sum) {
			long long v= (m-t)/p[inner].sum;
			ans+= 2*v;
			t+= v*p[inner].sum;
			inner++;
		}
		if (t+ u[idx].x> m) {
			cout<< ans;
			fclose(stdin);
			fclose(stdout);
			return 0;
		}
		ans++;
		t+= u[idx].x;
		idx++;
	}
	
	/*while (t< m&& idx< n) {
		if (t+ p[idx].sum> m) break;
		long long v= (m-t)/p[idx].sum;
		ans+= 2*v;
		t+= v*p[idx].sum;
		idx++;
	}
	idx= 0;
	while (t< m&& idx< n) {
		if (t+ u[idx].x> m) break;
		ans++;
		t+= u[idx].x;
		idx++;
	}*/
	
	cout<< ans;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
