#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=1e5+10;
const int MOD=1e9+7;
const int MAXX=2e9;
ll n,m,ans=0;
struct Node{
	int x,y,tot,bi;
	bool type;
}a[N];
bool cmp(Node &a,Node &b){
	return a.x<b.x;
}
bool cmp1(Node &a,Node &b){
	return a.tot<b.tot;
}
bool cmp2(Node &a,Node &b){
	if(a.bi!=b.bi) return a.bi<b.bi;
	else return a.tot<b.tot;
}
void dfs(int g,ll cnt){
	if(g<=0){ ans=max(ans,cnt); return;}
	for(int i=1;i<=n;i++){
		int t;
		ll acnt=cnt;
		if(a[i].type==1) t=a[i].x;
		else t=a[i].y;
		if(g>=t) a[i].type=!a[i].type,acnt+=1,dfs(g-t,acnt);
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	ll sum=0;
	bool flag=true;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].tot=a[i].x+a[i].y,a[i].type=1;
		if(a[i].x>=a[i].y) a[i].bi=1;
		else a[i].bi=0,flag=false;
	}
	if(n<=10) dfs(m,0);
	else{
		if(a[1].x==a[1].y){
			sort(a+1,a+n+1,cmp);
			ll t=m/a[1].x;
			ans+=t;
			m-=t*a[1].x;
		}else if(flag){
			sort(a+1,a+n+1,cmp1);
			ll t=m/a[1].tot*2;
			ans+=t;
		}else{
			sort(a+1,a+n+1,cmp2);
			for(int i=1;i<=n;i++){
				if(a[i].bi==1) break;
				if(m>=a[i].x){
					ans++;
					m-=a[i].x;
				}else break;
			}
			sort(a+1,a+n+1,cmp1);
			ll t=m/a[1].tot*2;
			ans+=t;
		}
	}
	cout<<ans<<'\n';
	return 0;
}
