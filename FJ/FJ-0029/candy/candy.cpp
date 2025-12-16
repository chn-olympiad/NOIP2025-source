#include<bits/stdc++.h>
#define LL long long
#define ull unsigned long long
#define fir first
#define sec second
#define mkpr make_pair
#define lc(p) ((p)*2)
#define rc(p) ((p)*2+1)
using namespace std;
const int N=100005;
int n;
LL m;
struct node{
	LL x,y;
}a[N];
bool cmp(node c,node d){
	return c.x+c.y<d.x+d.y;
}
bool cmp2(node c,node d){
	return c.x<d.x;
}
LL s,c;
LL ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	c=a[1].x+a[1].y;
	sort(a+1,a+1+n,cmp2);
	ans=m/c*2;
	for(int i=1;i<=n;i++){
		s=s+a[i].x;
		ans=max(ans,(m-s)/c*2+i);
	}
	cout<<ans;
	return 0;
}

