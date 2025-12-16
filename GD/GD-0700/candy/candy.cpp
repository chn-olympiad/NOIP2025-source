#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
ll n,m,sum,k,r;
struct xy{
	ll v,p;
}a[N];
bool cmp(xy x,xy y) {
	if(x.v==y.v) {
		return x.p<y.p;
	}
	return x.v<y.v;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i*2-1].p>>a[i*2].p;
		a[i*2].p+=a[i*2-1].p;
		a[i*2].v=2,a[i*2-1].v=1;
	}
	sort(a+1,a+2*n+1,cmp);
	k=1;
	while(m>=a[n+1].p) {
		sum+=(m/a[n+1].p)*2;
		r+=(m/a[n+1].p)*2;
		m%=a[n+1].p;
		for(int i=k;i<=n;i+=2) {
			if(a[i].p+a[i+1].p<=a[n+1].p&&r>0) {
				m-=a[i].p+a[i+1].p-a[n+1].p,r-=2;
			} else {
				k=i;
				break;
			}
			if(i==n||i==n-1) {
				k=n+1;
			}
		}
	}
	for(int i=k;i<=n;i++) {
		if(m>=a[i].p) {
			m-=a[i].p;
			sum++;
		} else {
			k=i-1;
			break;
		}
	}
	for(int i=k;i>=1;i--) {
		if(a[i].p+m>a[n+1].p) {
			sum++;
			m-=a[n+1].p-a[i].p;
		}
	}
	cout<<sum;
	return 0;
}

