#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e5+2;
int n,x[N],y[N],k;
long long m,m1,cnt,ans;
struct candy{
	int x,y;
}c[N];
bool cmp(candy a,candy b){
	return a.x<b.x;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr);
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>c[i].x>>c[i].y;
		if(c[i].x+c[i].y<c[k].x+c[k].y)k=i;
	}
	swap(c[k],c[n-1]);
	sort(c,c+n-1,cmp);
	for(int i=0;i<n;i++){
		if(i)m-=c[i-1].x;
		m1=m;
		cnt=i+(m1/(c[n-1].x+c[n-1].y)<<1),m1%=c[n-1].x+c[n-1].y;
		if(m1>=c[n-1].x)cnt++;
		ans=max(ans,cnt);
	}
	cout<<ans;
	return 0;
}
