#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+3;
int n,m2=2e9;
ll m,s;
struct node{
	int x,y;
}a[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		m2=min(m2,a[i].x+a[i].y);
	}
	s=m/m2*2;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		if(m<0)break;
		s=max(s,m/m2*2+i);
	}
	cout<<s;
}
