#include<bits/stdc++.h>
using namespace std;
#define NN 100005
struct node{
	long long x,y,me;
};
node a[NN];
long long ans[NN];
long long b[NN],c[NN];
bool cmp(node an,node am){
	return an.me<am.me;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long mm=m;
	for(int i=1;i<=n;i++) {
		cin>>a[i].x>>a[i].y;
		a[i].me=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<n;i++) b[i]=a[i+1].x;
	sort(b+1,b+n);
	c[0]=0;
	for(int i=1;i<n;i++) {
		c[i]=c[i-1]+b[i];
	}
	for(int i=0;i<n;i++){
		mm-=c[i];
		ans[i]+=i;
		ans[i]+=(mm/a[1].me)*2;
		mm%=a[1].me;
		if(mm>=a[1].x) {
			mm-=a[1].x;
			ans[i]++;
		}
		mm=m;
	}
	long long maxn=-1000;
	for(int i=0;i<n;i++){
		maxn=max(maxn,ans[i]);
	}
	cout<<maxn;
	return 0;
}
