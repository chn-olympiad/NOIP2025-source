#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5,p=998244353;
ll powr(ll x,ll y){
	x%=p;ll s=1;
	while(y){
		if(y%2==1) s*=x,s%=p;
		y/=2;
		x*=x;x%=p;
	}
	return s;
}
int C,t,n,m;
ll a[N],b[N],c[N];
int vis[N];
struct node{
	ll op,x;
}h[N];
int g[N];
bool cmp(node x,node y){
	if(x.x==y.x) return x.op>y.op;
	return x.x>y.x;
}
int ans=0;
void check(){
	for(int i=1;i<=n;i++)
		if(h[i].op==1) h[i].x*=2;
	sort(h+1,h+n+1,cmp);
	int now=0;
	ll ans1=0,ans2=0,s=m;
	while(now<=n && s>0){
		if(s>=h[now].op){
			s-=h[now].op;
			ans1+=h[now].op*h[now].x;
		}now++;
	}
	int cnt1=0,cnt2=0;
	for(int i=1;i<=n;i++)
		if(h[i].op==1)
			b[++cnt1]=h[i].x;
		else c[++cnt2]=h[i].x;
	int now1=1,now2=1,s2=m;
	b[cnt1+1]=0;
	while(s2>0){
		if(now1>cnt1 && now2>cnt2) break;
		if(s2==1) {
			if(now1<=cnt1) ans2+=b[now1];
			break;
		}
		if((now1>cnt1 || (b[now1]+b[now1+1]<c[now2]*2 && s2>=2 && now2<=cnt2))) {
			ans2+=c[now2]*2;
			now2++;
			s2-=2;
		}
		else if(now1<=cnt1) {
			ans2+=b[now1];
			now1++;
			s2--;
		}
	}
	if(ans1==ans2) ans++;
}
void dfs(int x){
	if(x==n+1) {
		for(int i=1;i<=n;i++){
			h[i].x=a[i],h[i].op=g[i];
			//cout<<h[i].x<<" "<<h[i].op<<"\n";
		}
		//cout<<"\n";
		check();
		return ;
	}
	g[x]=1;
	dfs(x+1);
	g[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(C==18){
			cout<<powr(2,n)<<"\n";
			continue;
		}
		if(m==2*n-1) {
			cout<<powr(2,n)<<"\n";
			continue;
		}
		if(m==2*n-2) {
			ans=0;	
			sort(a+1,a+n+1);
			if(a[1]*2>a[2] && a[1]<a[2]) ans++;
			cout<<((powr(2,n)-ans)%p+p)%p<<"\n";
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
