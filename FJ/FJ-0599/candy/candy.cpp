#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans;
struct edge{
	int a,b;
}t[100005];
bool b[100005];
bool cmp(edge x,edge y){
	return x.a+x.b<y.a+y.b;
}
int maxx=-1e18;
int cnt;
int a[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>t[i].a>>t[i].b;
	}
	sort(t+1,t+n+1,cmp);
	for(int i=2;i<=n;i++){
		if((m>=t[i].a)&&((double)(t[i].a*1.0)<(double)(1.0*(t[1].a+t[1].b)/2.0))){
			m-=t[i].a;
			maxx=max(maxx,t[i].a);
			ans++;
			b[i]=1;
		}
	}
	int k=m/(t[1].a+t[1].b);
	ans+=k*2;
	m-=(t[1].a+t[1].b)*k;
	if(m>=t[1].a){
		m-=t[1].a;
		ans++;
	}
	cout<<ans;
	return 0;
}
