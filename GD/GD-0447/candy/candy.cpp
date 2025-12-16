#include <algorithm>
#include <iostream>
using namespace std;
struct candy{
	long long st,nd;
	long long sum;
};
bool cmp(candy a,candy b){
	return a.st<b.st;
}
candy a[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,ans=0;
	cin>>n>>m;
	long long minn=2147483647,maxn=0;
	for(long long i=0;i<n;i++){
		cin>>a[i].st>>a[i].nd;
		a[i].sum=a[i].nd+a[i].st;
		minn=min(minn,a[i].sum);
	}
	sort(a,a+n,cmp);
	long long i=0;
	while(a[i].st<=m&&2*a[i].st<=minn){
		maxn=max(maxn,ans+2*(m/minn));
		m-=a[i].st;
		ans++;
		i++;
	}
	ans+=2*(m/minn);
	ans=max(maxn,ans);
	cout<<ans;
}
