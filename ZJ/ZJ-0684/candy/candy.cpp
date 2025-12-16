#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
typedef long long LL;
const LL INF=1e18;
struct NODE {
	LL x,y,ans;
}a[N];
bool cmp(NODE x,NODE y) {
	return x.x<y.x;
}
LL s[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	LL m;
	cin>>n>>m;
	LL mina=INF;
	for(int i=1;i<=n;i++) {
		cin>>a[i].x>>a[i].y;
		a[i].ans=a[i].x+a[i].y;
		mina=min(mina,a[i].ans);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i].x;
	LL maxx=0;
	for(int i=0;i<=n;i++) {
		if(s[i]>m) break;
		LL ap=(m-s[i])/mina;
		maxx=max(maxx,ap*2+i);
	}
	cout<<maxx;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
