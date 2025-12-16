#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,id,ans;
int c[N];
struct E{
	int a,b,c;
}a[N],b[N];
bool cmp(E a,E b){
	if(a.c==b.c) return a.a<b.a; 
	return a.c<b.c;
}
bool cmp2(E a,E b){
	return a.a<b.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		a[i]={x,y,x+y};
		b[i]={x,y,x+y};
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
	for(int i=1;i<=n;i++) c[i]=c[i-1]+b[i].a;
	for(int i=0;i<=n;i++){
		if(m>=c[i]){
			int t=m-c[i];
			int d=t/a[1].c;
			ans=max(ans,i+d*2);
		} 
	}
	cout<<ans;
	return 0;
}
