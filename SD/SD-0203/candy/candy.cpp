#include<bits/stdc++.h>
using namespace std;
struct node{
	long long a,b;
}c[100005];
long long n,m;
bool cmp(node a,node b){
	return a.a+a.b<b.a+b.b;
}
bool cmp2(node a,node b){
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)scanf("%lld%lld",&c[i].a,&c[i].b);
	sort(c+1,c+n+1,cmp);
	long long w=c[1].a+c[1].b,ans=(m/w)*2,cnt=0;
	sort(c+1,c+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(m>=c[i].a)m-=c[i].a,cnt++;
//		cout<<cnt<<" "<<m<<" "<<cnt+(m/w)*2<<endl;
		ans=max(ans,cnt+(m/w)*2);
	}
	cout<<ans;
	return 0;
}
