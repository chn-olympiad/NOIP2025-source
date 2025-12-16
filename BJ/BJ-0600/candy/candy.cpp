#include<bits/stdc++.h>
using namespace std;
const int MAXN=1000005;
struct candy{
	long long a,b;
}c[MAXN];
int n;
long long m,sz=LLONG_MAX;
bool cmp(candy a,candy b){
	return (a.a)>(b.a);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].a>>c[i].b;
		m-=c[i].a;
		sz=min(sz,c[i].a+c[i].b);
	}
	sort(c+1,c+n+1,cmp);
	long long ans=n+2*m/sz;
	for(int i=1;i<=n;i++){
		//cout<<m<<endl;
		m+=c[i].a;
		ans=max(ans,n-i+2*m/sz);
	}
	cout<<ans;
	return 0;
}
/*
tm 8:21 I hope there are no string, math and Adhoc in the test.My space is too diffcult to use./kk
hope that I can get 250pts+ qwq.my csps score 249->173.(76pts+)
tm 8:30 end thinking T1
tm 8:35 end T1
*/
