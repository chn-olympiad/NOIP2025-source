#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+86;
struct node{
	int x,y;
}a[N];
bool cmp1(node a,node b){
	return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll ans=0,now=0,tmp=N;
	int flg=0;
	ll m;
	int n; scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i) scanf("%d%d",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp1);
	int d=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;++i){
		if(a[i+1].x*2>=d){
			tmp=a[i].x;
			break;
		}
		if(now+a[i].x<m) now+=a[i].x,ans++;
		else break;
	}
	ans+=((m-now)/d)*2;
	now+=((m-now)/d)*d;
	if((m-now)>=tmp) ans+=1;
	cout<<ans;
	return 0;
} 

