#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+7;
struct candy{
	int x,y;
	void input(){
		cin >> x >> y;
	}
};
bool cmp(candy a,candy b){
	if(a.x+a.y!=b.x+b.y) return a.x+a.y<b.x+b.y;
	return a.x<b.x;
}
int n,m,ans;
candy a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		a[i].input();
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(!m) break;
		int t=m/(a[i].x+a[i].y);
		ans+=2*t; 
		m-=t*(a[i].x+a[i].y);
		if(m>=a[i].x){
			ans++;
			m-=a[i].x;
		}
	}
	cout << ans;
	return 0;
}
