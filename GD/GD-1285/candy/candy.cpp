#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+9;
#define ll long long
ll n,x[maxn],y[maxn],z[maxn],ly[maxn];
pair<ll,ll>lx[maxn];
bool f[maxn];
ll m,ans;
bool f1=1,f2=1;
void solve1(){
	ll mi=x[1];
	for(int i=2;i<=n;i++)mi=min(mi,x[i]);
	cout<<m/mi<<endl;
}
void solve2(){
	ll mi=z[1];
	for(int i=2;i<=n;i++)mi=min(mi,z[i]);
	ans=m/mi*2;
	m=m%mi;
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		if(m>=x[i]){
			m-=x[i];
			ans++;
		}else{
			break;
		}
	}
	cout<<ans<<endl;
}
struct node{
	int val;
	int w,id;
	bool operator < (const node &b)const{return val>b.val;}
	node(ll a,int b,int c){
		val=a;w=b;id=c;
	}
};
priority_queue<node>q;
void solve3(){
//	cout<<3<<endl;
	ll p,cn,c,mi=z[1],mm=1;
	for(int i=1;i<=n;i++){
		lx[i].first=x[i];
		lx[i].second=i;
		if(z[i]<mi||(z[i]==mi&&x[i]<x[mm]))mm=i;
		mi=min(mi,z[i]);
	}
	sort(lx+1,lx+1+n);
	cn=0;p=m;
	for(int j=1;j<=n;j++){
//			cout<<lx[j]<<" "<<p<<endl;
		if(j!=n&&lx[j].first+lx[j+1].first<=mi&&p>=lx[j].first+lx[j+1].first){
			p-=lx[j].first+lx[j+1].first;
			cn+=2;
			ly[lx[j].second]=y[lx[j].second];
			ly[lx[j+1].second]=y[lx[j+1].second];
			j++;
		}else{
			ly[lx[j].second]=x[lx[j].second];
		}
	}
	cn+=p/mi*2; 
	p-=p/mi*mi;
	sort(ly+1,ly+1+n);
	for(int i=1;i<=n;i++){
		if(p>=ly[i]){
			cn++;
			p-=ly[i];
		}
	}
//		cout<<i<<" "<<cn<<endl;
	ans=max(ans,cn);
	cout<<ans<<endl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		if(x[i]!=y[i])f1=0;
		if(x[i]<y[i])f2=0;
	}
	if(f1)solve1();
	else if(f2)solve2();
	else solve3();
//	else solve4();
	return 0;
} 
