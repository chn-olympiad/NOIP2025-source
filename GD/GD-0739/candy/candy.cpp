#include<bits/stdc++.h>
//#define double long double
using namespace std;
const int N=100005;
double a[N],b[N];
//priority_queue<double, vector<double>, greater<double > > g;
struct node {
	double ans;
	int l;
} q[2*N];
int idx=0;
bool cmp(node x,node y) {
	return x.ans<y.ans;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		scanf("%lf %lf",&a[i],&b[i]);
		q[++idx].ans=a[i],q[idx].l=1;
		q[++idx].ans=((a[i]+b[i])/2.0),q[idx].l=2;
	}
	long long ans=0,la_m=0;
	int i=1;
	sort(q+1,q+1+idx,cmp);
	while(m>0.0&&i<=idx) {
		if(q[i].ans<=m&&q[i].l==1) {
			ans++;
			la_m=q[i].ans;
			m-=q[i].ans;
			cout<<q[i].ans<<" "<<m<<endl;
		}
		if(q[i].ans*2<=m&&q[i].l==2) {
			long long cnt=(long long)(m/(q[i].ans*2));
			ans+=cnt*2;
			m=m-q[i].ans*2*cnt;
		}
		if(m+la_m>=q[i].ans*2&&q[i].l==2) {
			ans++;
			m=m+la_m-q[i].ans*2;
			la_m=0;
		}
		i++;
	}
	cout<<ans;
	return 0;
}
//要么买一个 要么买两个
