#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 100007
struct node{
	int a,b,i;
}p[N];
bool cmp1(node a,node b){
	return a.a+a.b<b.a+b.b; 
}
bool cmp2(node a,node b){
	return a.a<b.a; 
}
int n,m;
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	int mn=2000000000ll;
	for(int i=1;i<=n;++i){
		cin>>p[i].a>>p[i].b;
		p[i].i=i;
		mn=min(mn,p[i].a+p[i].b);
	}
	sort(p+1,p+n+1,cmp2);
	int sum=0;
	int ans=0;
	ans=(m/mn)*2;
	for(int i=1;i<=n;++i){
		sum+=p[i].a;
		if(m-sum<0) break; 
		//cout<<i<<' '<<i+(m-sum)/mn*2<<'\n';
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans<<'\n';
	return 0;
} 
