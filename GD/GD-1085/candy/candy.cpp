#include <bits/stdc++.h>
using namespace std;
#define ll long long
int n;
ll m;
struct node{
	int x,y;
}a[100005];

bool cmp(node s,node t){
	return s.x<t.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int q=2147483647;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		q=min(q,a[i].x+a[i].y);
	}
	ll res=(m/q)*2;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		res=max(res,(m/q)*2+i);
	}
	cout<<res<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
