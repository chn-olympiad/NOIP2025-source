#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=1e5+10;
struct node{
	int a,b,id;
}s[maxn];
bool cmp(node x,node y){
	if(x.a==y.a) return x.b<y.b;
	return x.a<y.a;
}
int x[maxn],y[maxn];
int f[maxn];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,mn=1e18;
	cin>>n>>m;
	int k,aa,bb;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		ll sum=x[i]+y[i];
		if(sum<mn){
			mn=sum;
			k=i;
			aa=x[i];
			bb=y[i];
		}
	}
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(x[i]+y[i]!=mn){
			s[++cnt].a=x[i];
			s[cnt].b=y[i];
			s[cnt].id=i;
		}
	}
	sort(s+1,s+cnt+1,cmp);
	ll ans=0;
	for(int i=1;i<cnt;i++){
		if(s[i].a+s[i+1].a<mn&&f[s[i].id]==0&&f[s[i+1].id]==0&&s[i].a+s[i+1].a<=m){
			m=m-(s[i].a+s[i+1].a);
			f[s[i].id]=1;
			f[s[i+1].id]=1;
			ans+=2;
		}
	}
	if(m>0){
		ll p=m/mn;
		ans+=p*2;
		m-=p*mn;
		if(m>0){
			s[++cnt].a=aa;
			s[cnt].b=bb;
			s[cnt].id=k;
			sort(s+1,s+cnt+1,cmp);
			for(int i=1;i<=cnt;i++){
				if(s[i].a<=m&&f[s[i].id]==0){
					m-=s[i].a;
					ans++;
				}if(s[i].b<=m&&f[s[i].id]==1){
					m-=s[i].b;
					ans++;
				}
			}
		}
	}
	cout<<ans<<"\n";
	return 0;
}
