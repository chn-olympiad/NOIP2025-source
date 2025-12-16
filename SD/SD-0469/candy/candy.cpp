#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n, m, sum, ans, f1=1, f2=1, mn=LLONG_MAX, p;
struct Node{
	int x, y, s;
}a[N];
bool cmp(Node u, Node v){
	return (u.x==v.x? u.y<v.y: u.x<v.x);
}
bool cmp2(Node u, Node v){
	return (u.s==v.s? (u.x==v.x? u.y<v.y: u.x<v.x): u.s<v.s);
}
//void D(int number){
//	cout<<"\n\n"<<number<<">>>\n\n";
//	for(int i=1; i<=n; i++){
//		cout<<a[i].x<<" "<<a[i].y<<"\n";
//	}
//	cout<<"\n^^^\n\n";
//}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	
	cin>>n>>m;
	for(int i=1; i<=n; i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		if(a[i].x!=a[i].y) f1=0;
		if(a[i].x<a[i].y) f2=0;
		if(a[i].s<=mn){
			mn=a[i].s;
			if(p==0) p=i;
			if(a[i].x>a[p].x) p=i;
		}
	}
	if(f1){
		sort(a+1, a+1+n, cmp);
		ans=m/a[1].x;
		cout<<ans<<"\n";
		return 0;
	}
	if(f2){
		sort(a+1, a+1+n, cmp2);
		ans+=2*(m/a[1].s);
		cout<<ans<<"\n";
		return 0;
	}
	sort(a+1, a+1+n, cmp);
	ans+=2*(m/mn), m%=mn;
	if(a[p].y>a[p].x) ans-=2, m+=mn;
//	D(1);
//	cout<<"m="<<m<<", ans="<<ans<<"\n";
	for(int i=1; i<=n; i++){
		if(a[i].x>m) break;
		int f=1;
		while(f){
			f=0;
			if(a[i].x<=m){	
				m-=a[i].x, ans++;
//				cout<<"a["<<i<<"].x: "<<a[i].x<<"\n";
				if(i!=n and a[i].y<=a[i+1].x and a[i].y<=m){
					m-=a[i].y, ans++, f=1;
//					cout<<"a["<<i<<"].y: "<<a[i].y<<"\n";
				}
			}
		}
	}
	cout<<ans<<"\n";
//	sort(a+1, a+1+n, cmp2);
//	ans+=2*(m/a[1].s), m%=a[1].s;
////	D(1);
//	sort(a+1, a+1+n, cmp);
//	for(int i=1; i<=n; i++){
//		if(a[i].x<=m) break;
//		m-=a[i].x, ans++;
//	}
////	D(2);
//	cout<<ans<<"\n";
	
	return 0;
}
/*
5 10
2 1
3 2
3 3
4 1
5 4

*/
