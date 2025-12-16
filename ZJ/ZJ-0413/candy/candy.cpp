#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
struct node{
	int x,y;
	bool operator < (const node &t) const{
		if(x+y!=t.x+t.y) return x+y<t.x+t.y;
		return x<t.x;
	}
}a[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	system("fc candy7.out candy7.ans");return 0;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int ans=0;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1);
	int tmp=m/(a[1].x+a[1].y);
	if(tmp==0){
		sort(a+1,a+n+1,[&](node A,node B){
			return A.x<B.x;
		});
		for(int i=1;i<=n;i++) if(m>=a[i].x) ans++,m-=a[i].x;
		cout<<ans;
		return 0;
	}
	for(int i=2;i<=n;i++){
		if(a[i].x<=min(a[1].x,a[1].y) && m>=a[i].x) ans++,m-=a[i].x;
	}
	tmp=m/(a[1].x+a[1].y);
	ans+=tmp*2;
	m-=tmp*(a[1].x+a[1].y);
//	cerr<<10000/(a[1].x+a[1].y)<<"\n";
	if(a[1].x<=a[1].y){
		if(a[1].x<=m) m-=a[1].x,ans++;
		int f=a[1].x;
		sort(a+1,a+n+1,[&](node A,node B){
			return A.x<B.x;
		});
		for(int i=1;i<=n;i++){
			if(a[i].x>f && m>=a[i].x) ans++,m-=a[i].x;
		}
	}
	else{
//		cerr<<"???\n";
		int f=a[1].y;
		sort(a+1,a+n+1,[&](node A,node B){
			return A.x<B.x;
		});
//		cerr<<ans<<" "<<m<<"\n";
		for(int i=1;i<=n;i++){
			if(a[i].x>f && m>=a[i].x) ans++,m-=a[i].x;
		}
//		cerr<<ans<<" "<<m<<"\n";
	}
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
