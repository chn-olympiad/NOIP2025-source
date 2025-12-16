#include<iostream>
#include<algorithm>
using namespace std;
#define FILE "candy"
long long a[200001],b[200001];
int n;
long long m;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen(FILE".in","r",stdin);
	freopen(FILE".out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i] >> b[i];
		b[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	long long ans=m/b[1]*2,cur=0;
	for(int i=1;i<=n;i++){
		cur+=a[i];
		if(m<cur)	break;
//		cout << "on i=" << i << ", cur=" << cur << ".\n";
		ans=max(ans,i+(m-cur)/b[1]*2);
	}
	cout << ans;
	return 0;
}
/*
可以购买价值为1的第一类糖果（最多一个）和价值为2的第二类糖果（无限供应） 
一定是选价值最小的第二类糖果选到底 
*/
