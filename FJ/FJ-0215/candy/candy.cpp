#include <bits/stdc++.h>
using namespace std;
int n,X[100005];
long long m;
struct Node{
	int x,y;
	bool operator<(const Node &T)const{
		return x+y<T.x+T.y;
	}
}a[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for (int i=1;i<=n;i++) scanf("%d%d",&a[i].x,&a[i].y),X[i]=a[i].x;
	sort(a+1,a+n+1);
	sort(X+1,X+n+1);
	long long ans=m/(a[1].x+a[1].y)*2;
	m%=(a[1].x+a[1].y);
	for (int i=1;i<=n;i++){
		if (m>=X[i]) m-=X[i],ans++;
		else if (i<n&&m+a[1].x+a[1].y>=X[i]+X[i+1]) m+=a[1].x+a[1].y-X[i]-X[i+1],i++;
	}
	printf("%lld\n",ans);
	return 0;
}
