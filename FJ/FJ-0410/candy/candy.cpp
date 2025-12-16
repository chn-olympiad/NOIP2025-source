#include<bits/stdc++.h>
#define int long long 
using namespace std;
struct node{
	int x,y;
}a[10005];
bool cmp1(node c,node d){
	return c.x+c.y<d.x+d.y;
}
bool cmp2(node c,node d){
	return c.x<d.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,ans=0,f,t=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) t=1;
	}
	if(t==0){
		sort(a+1,a+n+1,cmp2);
		cout<<m/a[1].x;
		return 0;
	}
	sort(a+1,a+n+1,cmp1);
	int s=a[1].x+a[1].y;
	int g=a[1].x
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i+=2){
		if(a[i].x+a[i+1].x<=s){
			m-=(a[i].x+a[i+1].x);
			ans+=2;
		} 
		if(i+1<=n&&a[i].x+a[i+1].x>s){
			f=i;
			break;
		} 
		if(i==n){
			f=i;
			break;
		}
	}
	ans+=m/s*2;
	m%=s;
	cout<<f<<endl;
	while(m>=0){
		m-=a[f].x;
		f++;
		ans++;
	}
	ans--;
	cout<<ans;
	return 0;
}



