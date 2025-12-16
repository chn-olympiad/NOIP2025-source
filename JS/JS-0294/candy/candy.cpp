#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100005];
long long b[100005];
long long c[100005];
long long minn=1e10;
long long sum=0;
long long maxn=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		minn=min(minn,c[i]);
	}
	sort(a+1,a+n+1);
	maxn=(m/minn)*2;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		maxn=max(maxn,(m-sum)/minn*2+i);
	}
	cout<<maxn<<endl;
	return 0;
}
