#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005;
struct node{
	int a,b;
}a[N];
bool cmp(node a,node b){
	if(a.a+a.b==b.a+b.b){
		return a.b<b.b;
	}
	return a.a+a.b<b.a+b.b;
}
bool cmp2(node a,node b){
	return a.a<b.a;
}
int calc(int x,int rest){
	int sum=rest/(a[x].a+a[x].b)*2;
	rest%=a[x].a+a[x].b;
	if(rest>=a[x].a)return sum+1;
	else return sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].a>>a[i].b;
	sort(a+1,a+n+1,cmp);
	if(n==1){
		cout<<calc(1,m)<<"\n";
		return 0;
	}
	sort(a+2,a+n+1,cmp2);
	int ans=calc(1,m),sum=0;
	for(int i=2;i<=n;i++){
		sum+=a[i].a;
		if(sum>m)break;
		ans=max(ans,i-1+calc(1,m-sum));
	}
	cout<<ans<<"\n";
}