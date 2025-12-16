#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+11;
struct node{
	ll data;
	ll val;
	int t;
	double com;
	friend bool operator<(node a,node b){
		return a.com<b.com;
	}
}p[N];
int n;
int cnt;
ll m;
ll a,b;
ll ans;
ll tmp;
ll tmp1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		p[++cnt].data=1;
		p[cnt].val=a;
		p[cnt].com=a*1.0;
		if(a==b)
			p[cnt].t=2;
		p[++cnt].data=2;
		p[cnt].val=a+b;
		p[cnt].com=p[cnt].val*1.0/2;
	}
	sort(p+1,p+cnt+1);
	for(int i=1;i<=cnt;i++){
		if(p[i].data==1){
			if(m>=p[i].val){
				m-=p[i].val;
				ans++;
			}
		}
		else{
			tmp=m/p[i].val;
			m=m-tmp*p[i].val;
			tmp1=tmp*p[i].data;
			ans+=tmp1;
		}
	}
	for(int i=1;i<=cnt;i++){
		if(p[i].t==2){
			if(m>=p[i].val){
				ans++;
				m-=p[i].val;
			}
		}
	} 
	cout<<ans;
	return 0;
}
