#include<bits/stdc++.h>
using namespace std;
struct node{int a,b;}a[100010];
bool cmp(node a,node b){
	if((a.a+a.b)!=(b.a+b.b))return (a.a+a.b)<(b.a+b.b);
	else return (abs(a.a-a.b)<abs(b.a-b.b));
}
bool cmp2(node a,node b){return a.a<b.a;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].a>>a[i].b;
	sort(a+1,a+n+1,cmp);
	ans+=m/(a[1].a+a[1].b)*2;
	m%=(a[1].a+a[1].b);
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++)if(m>=a[i].a)ans++,m-=a[i].a;
	cout<<ans;
	return 0;
}
