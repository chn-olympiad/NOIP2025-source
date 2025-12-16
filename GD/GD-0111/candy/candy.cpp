#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int n,m;
struct node{
	int a,b;
}a[N];
bool cmp(node x,node y){
	return (x.a+x.b==y.a+y.b)?x.a>y.a:x.a+x.b<y.a+y.b;
}
bool cmp1(node x,node y){
	return x.a<y.a;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(NULL);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].a>>a[i].b;
	sort(a+1,a+n+1,cmp);
	sort(a+2,a+n+1,cmp1);
	int res=0,ans=0;
	ans=m/(a[1].a+a[1].b);
	int co=m-ans*(a[1].a+a[1].b);
	ans=ans*2+(co>=a[1].a);
	for(int i=2;i<=n;i++){
		res+=a[i].a;
		co=m-res;
		int sum=co/(a[1].a+a[1].b);
		int sum1=co-sum*(a[1].a+a[1].b);
		sum=sum*2+(sum1>=a[1].a)+i-1;
		ans=max(ans,sum);
	}
	cout<<ans<<"\n";
	return 0;
}
