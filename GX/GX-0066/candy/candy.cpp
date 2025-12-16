#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node{
	int x,y,xy,b;
}a[N];
long long m,ans,xym=1e18+5;
int n,q,t1,t2,flag;
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	t1=1;t2=2;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		a[i].xy=a[i].x+a[i].y;
		if(a[i].xy<xym){
			xym=a[i].xy;
			flag=i;
		}
		if(a[i].x!=a[i].y) t1=0;
		if(a[i].x<a[i].y) t2=0;
	}
	a[flag].b=9;
	flag=0;
	sort(a+1,a+n+1,cmp);
	if(t1){
		cout<<m/a[1].x;
		return 0;
	}
	if(t2){
		ans+=(m/xym)*2;
		if(m%xym>=a[1].x) ans++;
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=n;++i){
		if(a[i].b==9) flag=i;
		if(a[i].x<(xym/2)){
			m-=a[i].x;
			ans++;
		}
		else{
			ans+=(m/xym)*2;
			m=m%xym;
			int k=a[i].x;
			for(int j=i-1;j>0;--j)
				k=min(k,a[j].y);
			if(m>=k) ans++;
			cout<<ans;
			return 0;
		}
	}

}
