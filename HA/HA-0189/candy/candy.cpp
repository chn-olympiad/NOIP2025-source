#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100005],b[100005],sum[100005],d,t,f[100005],sum1;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	priority_queue<int> pq;
//	priority_queue<int,vector<int>,greater<int> > pq1;
	cin>>n>>m;
	for(int	i =1; i<=n; i++) {
		cin>>a[i]>>d;
		sum[i]=a[i]+d;
	}
	sort(a+1,a+n+1);
	sort(sum+1,sum+n+1);
	for(int	i =1; i<=100001; i++) {
		b[i]=1e18;
	}
	for(int	i =1; i<=n; i++) {
		b[i]=b[i-1]+a[i];
	}
//	cout<<a[1]<<" "<<sum[1];
	f[1]=b[1];
//	f[3]=min(sum[1]+f[1],b[3]);
	if(n==1) {
		while(1) {
			if(sum1<m) {
				t++;
				sum1+=a[1];
			} else {
				cout<<t;
				return 0;
			}
			if(sum1<m) {
				t++;
				sum1+=sum[1]-a[1];
			} else {
				cout<<t;
				return 0;
			}
		}
	}
	f[2]=min(sum[1],b[2]);
	if(n==2) {
		while(1) {
			if(sum1<m) {
				t++;
				sum1+=a[1];
//				cout<<sum1<<endl;
			} else {
				cout<<t;
				return 0;
			}
			if(sum1<m) {
				t++;
				sum1-=a[1];
				sum1+=sum[1];
//				cout<<sum1<<endl;
			} else {
				cout<<t;
				return 0;
			}
		}
	}
	t+=1;
	long long z=(m-b[n])/sum[1]*2;
	m-=sum[1]*(z/2);
	t+=z;
//	cout<<m<<endl;
	for(int i=2; i<=m; i++) {
		long long q;
		if(i<=100000) {
			q=b[i];
		} else {
			q=1e18;
		}
		f[i%100000]=min(sum[1]+f[(i-2)%100000],q);
//		cout<<t<<endl;
//		cout<<f[i]<<endl;
		if(f[i%100000]>m) {
			cout<<t;
			return 0;
		}
		t++;
	}
	cout<<t;
//	for(int i =1; i<=n; i++) {
//		cout<<c[i].a<<" "<<c[i].b<<" "<<c[i].sum<<endl;
//	}
//	cin>>a;
//	cout<<fixed<<setprecision(3)<<a;
	return 0;
}
/*
10 5
1 10
1 10
1 10
1 10
1 10
1 10
1 10
1 10
1 10
1 10
1593158368
1593158368


*/
