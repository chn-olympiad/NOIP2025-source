#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long c[100006];
struct node{
	int a;
	int b;
}q[100007];
bool cmp(node w, node e){
	if(w.a==e.a){
		return w.b<e.b;
	}else{
	return w.a<e.a;	
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1; i<=n; i++){
//		cin>>q[i].a>>q[i].b;
		scanf("%d %d",&q[i].a,&q[i].b);
		c[i] = q[i].a+q[i].b;
	}
	sort(c+1,c+n+1);
	long long x,ans1 = 0;
	sort(q+1,q+n+1,cmp);
	x = c[1];
	for(int i = 1; i<=n; i++){
		if(q[i].a<=c[1]/2&&q[i].a!=q[i].b){
			m-=q[i].a;
			ans1++;
			if(q[i].a+q[i].b!=c[1]){
				q[i].a = -1;
			}
		}else if(q[i].a>c[i]/2) break;
	}
	ans1 += m/x*2;
	m = m%x;
	for(int i = 1; i<=n; i++){
		if(q[i].a!=-1&&q[i].a<=m){
			m-=q[i].a;
			ans1++;
		}else if(q[i].a>m) break;
	}
	cout<<ans1;
	return 0;
}
//!noip@Nov29,2025:dream
