#include<bits/stdc++.h>
using namespace std;
#define maxn 1000010
struct node{
	long long x,y,sum;
}a[maxn];
bool cmp(node w,node e){
	return w.x<e.x;
}
long long n,m,x[maxn],y[maxn],minn=1e18,ansn=0;
int main(){
	minn+=10;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		minn=min(minn,a[i].sum);
	}
	sort(a+1,a+1+n,cmp);
	long long wn=0;
	ansn=(m/minn)+(m/minn);
	for(long long i=1;i<=n;i++){
		wn+=a[i].x;
		ansn=max(i+((m-wn)/minn)+((m-wn)/minn),ansn);
	}
	cout<<ansn;
	return 0;
}


