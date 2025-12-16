#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],cnt,temp,ans,sum,id,minn = 3000000000,minx,miny,q[100005],l = 1,r;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i <= n;i++) {
		scanf("%lld%lld",&x[i],&y[i]);
		sum = x[i] + y[i];
		if(sum == minn && x[i] < minx) {
			minx = x[i];
			miny = y[i];
			id = i;
		}
		if(sum < minn) {
			minn = sum;
			minx = x[i];
			miny = y[i];
			id = i;
		}
	}
	sum = 0;
	for(int i = 1;i <= n;i++) {
		if(x[i] <= minx) {
			q[++r] = x[i];
		}
	}
	sort(q+1,q+1+r);
	ans = m/minn*2;
	m = m % minn;
	long long sum1 = ans;
	for(int i = 1;i <= r;i++) {
		ans = max(ans,sum1);
		if(sum + q[i] <= m) {
			sum += q[i];
			sum1++;
		}else {
			if(i == r) break;
			else {
				if(cnt % 2 == 0) {
					sum1--;
					m += miny;
					cnt++;
				}else {
					m += minx;
					sum1--;
					cnt++;
				}
				i--;
			}
		}
	}
	ans = max(ans,sum1);
	printf("%lld",ans);
	return 0;
}

