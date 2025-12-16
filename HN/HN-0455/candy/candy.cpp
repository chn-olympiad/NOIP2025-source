#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct node{
	long long x,y;
}a[N];
long long b[N];
bool cmp(node a,node b){
	return a.x+a.y<b.x+b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i]=a[i].x;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	long long ans=0,k=a[1].x+a[1].y,sum=0;
	for(int i=0;i<=n;i++){
		sum=sum+b[i];
		if(sum<=m)
			ans=max(ans,(m-sum)/k*2+i);
	}
	cout<<ans<<endl;
	return 0;
}
