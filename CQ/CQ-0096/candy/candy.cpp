#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=200005;
int n,m;
struct stu{
	int a;
	int b;
}a[MAXN];
bool cmp(stu a,stu b){
	return a.a<b.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int minn=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		minn=min(minn,a[i].a+a[i].b);
	}
	sort(a+1,a+n+1,cmp);
	int ans=(m/minn)*2;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i].a;
		ans=max(ans,(m-sum)/minn*2+i);
	}
	cout<<ans;
	return 0;
}
