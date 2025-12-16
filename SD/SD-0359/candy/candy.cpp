#include <bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	char x;
	x=getchar();
	int sum=0,f=1;
	while(x<'0'||x>'9'){
		if(x=='-') f=-1;
		x=getchar();
	}
	while(x<='9'&&x>='0'){
		sum=(sum<<1)+(sum<<3)+x-'0';
		x=getchar();
	}
	return sum*f;
}
const int N=1e5+5e2;
int n,m;
struct node{
	int x,y,sum,p;
};
node pri[N];
struct node1{
	int x,p;
};
node1 dd[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
bool cmp1(node1 a,node1 b){
	return a.x<b.x;
}
int ans;
bool buy[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		int a,b;
		a=read();b=read();
		pri[i]={a,b,a+b,i};
		dd[i]={a+b,i};
	}
	sort(pri+1,pri+n+1,cmp);
	sort(dd+1,dd+n+1,cmp1);
	int tot=-1;
	for(int i=1;i<=n;i++){
		if(1.0*dd[1].x/2<pri[i].x){
			break;
		}
		tot=i;
		if(m>=pri[i].x){
			m-=pri[i].x;
			ans++;
			buy[pri[i].p]=!buy[pri[i].p];
		}
	}
	if(m>=dd[1].x){
		int gs=m/dd[1].x;
		m-=dd[1].x*gs;
		ans+=gs*2;
	}
	for(int i=tot;i>=1;i--){
		int price=pri[i].x;
		if(price+m>=dd[1].x) ans++,m=price+m-dd[1].x;
	}
	cout<<ans;
}
