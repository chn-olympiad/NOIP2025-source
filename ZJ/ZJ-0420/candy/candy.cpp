#include <bits/stdc++.h>
using namespace std;
long long n,m,ans,flag;
long long y[100010][2];
inline void dfs(long long x,long long w,long long s){
	if (x>n){
		ans=max(ans,s);
		return;
	}
	int cost=0;
	dfs(x+1,w,s);
	for (int i=1;;++i){
		cost+=y[x][(i-1)%2];
		if (w+cost>m) return;
		dfs(x+1,w+cost,s+i);
	}
}
struct Node{
	long long num,odd,even,price;
}p[100010];
inline bool cmp(Node a,Node b){return a.odd<b.odd;}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>y[i][0]>>y[i][1];
		if (y[i][0]!=y[i][1]) flag=1;
	} 
	if (n<=10&&m<=20){
		dfs(1,0,0);
		cout<<ans;
	}
	else if(!flag){
		long long Min=y[1][0];
		for (int i=2;i<=n;++i) Min=min(y[i][0],Min);
		cout<<m/Min;
	}	
	else{
		long long minprice=y[1][0]+y[1][1];
		for (int i=1;i<=n;++i){
			p[i].num=i;p[i].odd=y[i][0];p[i].even=y[i][1];
			p[i].price=p[i].odd+p[i].even;
			minprice=min(minprice,p[i].price);
		}
//		cout<<minprice<<endl;
		ans=(m/minprice)*2;
		m%=minprice;
//		cout<<m<<endl;
		sort(p+1,p+n+1,cmp);
		for (int i=1;i<=n;++i){
//			cout<<p[i].odd<<' ';
			if (p[i].odd>m) continue;
			++ans;
			m-=p[i].odd;
		}
		cout<<ans;
	}
	return 0;
}
