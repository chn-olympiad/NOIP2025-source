#include<bits/stdc++.h>
#define ll long long
#define pii pair<long long,long long>
#define fi first
#define se second
using namespace std;
const int N=55;
const ll mod=998244353;
ll c,T,n,m,ans=0,cnt1,cnt2;
ll a[N],a1[N],a2[N];
pii ls1[N],ls2[N];
bool b[N];
bool cmp1(pii x,pii y){
	if((x.fi*1.0/x.se)!=(y.fi*1.0/y.se)) return (x.fi*1.0/x.se)>(y.fi*1.0/y.se);
	else return x.fi>y.fi; 
}
bool cmp2(pii x,pii y){
	return x.fi>y.fi; 
}
void check_init(){
	memset(ls1,0,sizeof(ls1));
	memset(ls2,0,sizeof(ls2));
	memset(a1 ,0,sizeof(a1 ));
	memset(a2 ,0,sizeof(a2 ));
	cnt1=cnt2=0;
}
bool check(){
	ll m1=m,s1=0,s2=0;
	check_init();
	for(int i=1;i<=n;i++){
		if(b[i]) ls1[i]=ls2[i]={a[i],2};
		else	 ls1[i]=ls2[i]={a[i],1};
	}
	sort(ls1+1,ls1+n+1,cmp1);
	sort(ls2+1,ls2+n+1,cmp2);
	
	for(int i=1;i<=n;i++){
		if(ls2[i].se==2) a2[++cnt2]=ls2[i].fi;
		else			 a1[++cnt1]=ls2[i].fi;
	}
	for(int i=1;i<=cnt1;i++) a1[i]+=a1[i-1];
	for(int i=1;i<=cnt2;i++) a2[i]+=a2[i-1];
	for(int i=0;i*2<=m&&i<=cnt2;i++){
		ll ss2=a2[i];
		ll ss1=a1[min(cnt1,m-i*2)];
		s2=max(s2,ss1+ss2);
	}
	for(int i=1;i<=n;i++){
		if(m1>=ls1[i].se){
			m1-=ls1[i].se;
			s1+=ls1[i].fi;
		}
	}
	if(s1>=s2) return true;
	else return false;
}
void dfs1(int x){
	if(x>n){
		if(check()) ans++;
	}else{
		b[x]=true;
		dfs1(x+1);
		b[x]=false;
		dfs1(x+1);
	}
}
void solve1(){
	dfs1(1);
}
void init(){
	ans=0;
	for(int i=1;i<=n;i++) {
		a[i]=0;
		b[i]=false;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		init();
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		solve1();
		cout<<ans<<"\n";
	}
	return 0;
}
