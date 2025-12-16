#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const long long inf=1e18;
long long n,m;
struct node{
	long long x,y;
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
void solve(){
	cin>>n>>m;
	long long minn=inf;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	long long ans=0;
	for(int i=1;i<=n;i++){
		if(a[i].x*2>minn) break;
		ans++;
		m-=a[i].x;
		swap(a[i].x,a[i].y);
	}
//	cout<<ans<<" "<<minn<<endl;
	ans+=(m/minn)*2;
	m%=minn;
//	cout<<ans<<" "<<minn<<" "<<m<<endl;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x>m) break;
		m-=a[i].x;
		ans++;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T=1;
//	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
