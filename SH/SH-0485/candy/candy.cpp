#include<bits/stdc++.h>
using namespace std;
const long long INF = 4e18;
const long long MAXN = 1e5+5;
long long n,m,ans,t,maxn,minn = INF,g,p = 1;
struct node{
	long long x,y;
	long long sum;
}a[MAXN];
bool cmp(node a,node b){
	return a.x < b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	t = m;
	for(int i = 1;i <= n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum = a[i].x+a[i].y;
		minn = min(minn,a[i].sum);
	}
	sort(a+1,a+n+1,cmp);
	g = a[1].x;
	while(a[p+1].x*2 <= minn && p < n && g+a[p+1].x <= m){
		p++;
		g += a[p].x;	
	}
	ans += p;
	m -= g;
	ans += m/minn*2;
	m %= minn;
	if(m+a[p].x >= minn){
		ans++;
	}
	cout<<ans<<endl;
	return 0;
} 
