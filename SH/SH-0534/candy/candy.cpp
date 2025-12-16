#include<bits/stdc++.h>
#define int long long
using namespace std;  
struct node{
	int x,y;
}a[114514];
int n,m,s,t,x=1145141919;
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		x=min(x,a[i].x+a[i].y);
	}s=m/x*2;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		t+=a[i].x;
		if(t>m) break;
		s=max(s,(m-t)/x*2+i); 
	}cout<<s;
	return 0;
}
