#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
struct node{
	long long x,y;
}a[N];
bool cmp1(node u,node v){
     return (u.x+u.y)<(v.x+v.y);
}
bool cmp2(node u,node v){
     return u.x<v.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m,M;
	cin>>n>>M;
	m=M;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	long long t=a[1].x+a[1].y;
	long long p=m/t,last=0;
	while(p>0){
		long long ans=0;
		m=M;
		ans+=p*2;
		m-=p*t;
		sort(a+1,a+n+1,cmp2);
		for(int i=1;i<=n;i++){
		   if(a[i].x<=m){
			  ans++;
			  m-=a[i].x;
		   }
		   else break;
		}
		p--;
		if(ans<last){
			cout<<max(ans,last)<<'\n';
			break;
		}
		last=ans;
	}
	return 0;
}
