#include<bits/stdc++.h>

using namespace std;


long long n, m, xy[100050], x[100050], qzh[100050];


int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i=0; i<n; i++) {
		long long a;
		cin >> x[i] >> a;	
		xy[i] = x[i]+a;
	}
		
	
	sort(xy, xy+n);
	sort(x, x+n);
	for (int i=1; i<=n; i++) qzh[i] = qzh[i-1]+x[i-1];
	
	long long cnt=0, ans=0, t=0, ans1=0, ans2=0;
	long long b = m/xy[0];
	t = xy[0];
	ans += 2*b;
	m -= b*t;
	
	if (m<qzh[n]){
		long long num = (qzh[n]-m)/t+1;
		for(long long i=1; i<=num; i++){
			long long mt=m+i*t;
			int l=1, r=n;
			while(l<r){
				if (mt>qzh[(l+r)/2]) l = (l+r)/2;
				else if (mt<qzh[(l+r)/2]) r = (l+r)/2;
				else {
					ans1 = max(ans1, (l+r)/2-2*i);
					break;
				}
				if (r-l == 1){
					if (mt == qzh[r]){
						ans1 = max(ans1, r-2*i);
						break;
					}
					ans1 = max(ans1, l-2*i);
					
					break;
				}
			}
		}
	}
	

	while(m>0 && cnt<n){
		ans2++;
		m -= x[cnt];
		cnt++;
		if (m<0) ans2--; 
	}
	
	cout << ans+max(ans1, ans2);
	
	return 0;
} 
