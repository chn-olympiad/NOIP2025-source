#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
using ll=long long;
const int N=2e5+5;
int n;ll m;
struct node{int x,y;}s[N];
inline ll calc(ll m,int x,int y){
	ll ret=m/(x+y)*2;m%=x+y;
	if(m>=x)m-=x,ret++;
	if(m>=y)m-=y,ret++;
	return ret;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>s[i].x>>s[i].y;
	sort(s+1,s+1+n,[&](node x,node y){
		return x.x<y.x;
	});
	int p=1;
	for(int i=1;i<=n;i++)
		if(s[i].x+s[i].y<s[p].x+s[p].y||(s[i].x+s[i].y==s[p].x+s[p].y&&s[i].x<s[p].x))p=i;
	ll ans=calc(m,s[p].x,s[p].y);bool flag=0;
	for(int i=1;i<=n;i++){
		if(p==i)flag=1;
		m-=s[i].x;if(m<0)break;
		if(flag)ans=max(ans,calc(m,s[p].y,s[p].x)+i);
		else ans=max(ans,calc(m,s[p].x,s[p].y)+i);
		// /bbt /bbt /bbt /bbt /bbt
		//ÎÒÊÇBAKA 
	}
	cout<<ans<<endl;
	return 0;
}

