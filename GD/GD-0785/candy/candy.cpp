#include <bits/stdc++.h>
using namespace std;
#define LL long long

const int MAXn = 1e5+5;
LL n,m,ans,sum;
struct candy{
	LL id,x,y;
	candy():id(0),x(0),y(0){}
}a[MAXn];

bool cmp1(candy x,candy y){
	if (x.x+x.y != y.x+y.y)	
		return x.x+x.y < y.x+y.y;
	return x.x > y.x;
}
bool cmp2(candy x,candy y){
	return x.x < y.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id = i;
	}
	
	sort(a+1,a+n+1,cmp1);
	candy k = a[1];
	
	sort(a+1,a+n+1,cmp2);
	LL mgp = m/(k.x+k.y);
	LL lm = m-mgp*(k.x+k.y); 
	ans = mgp*2;
	sum=0;
	for (int i=1;i<=n;i++){
		if (sum+a[i].x > lm) break;
		sum += a[i].x;
		ans++;
	}
	
	a[n+1].x = 1e18+5;
	LL nans=0;
	while (true){
		mgp--;
		lm += k.x+k.y;
		nans = mgp*2;
		sum=0;
		int i;
		for (i=1;i<=n;i++){
			if (sum+a[i].x > lm) break;
			sum += a[i].x;
			nans++;
		}
		i--;
		ans = max(ans,nans);
		if (a[i].x+a[i+1].x > k.x+k.y)
			break;
	}
	
	cout<<ans;
	
	return 0;
}



