#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010;
int n,m; 
struct node{
	int x,y;
}a[N];
bool cmp1(node x,node y){
	if(x.x+x.y==y.x+y.y) return x.x>y.x;
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	int maxx=0,x=0;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp1);
	maxx=a[1].x+a[1].y,x=a[1].x;
	sort(a+1,a+1+n,cmp2);
	int sum=0;
	for(int i=1;i<=n;i++){
		if(a[i].x>maxx/2) break;
		if(m>=a[i].x){
			m-=a[i].x;
			sum++;
		}
		else{
			cout<<sum;
			return 0;
		}
	}
	sum+=(m/maxx*2);
	m%=maxx;
	cout<<sum+(m>=maxx-x);
	return 0;
}

