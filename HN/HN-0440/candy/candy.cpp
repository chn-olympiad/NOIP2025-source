#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+7;
int n;
LL ans=0,m;
struct node{
	LL x,y;
}a[N];
bool cmp1(node n1,node n2){
	LL p1=n1.x+n1.y,p2=n2.x+n2.y;
	return p1<p2;
}
bool cmp2(node n1,node n2){
	return n1.x<n2.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmp1);
	LL sum=a[1].x+a[1].y;
	sort(a+1,a+1+n,cmp2);
	
	LL sum1=0;
	int i;
	ans=max(ans,m/sum*2);
	for(i=1;i<=n;i++){
		sum1+=a[i].x;
		ans=max(ans,i+(m-sum1)/sum*2);
	}
	cout<<ans;
	return 0;
}
