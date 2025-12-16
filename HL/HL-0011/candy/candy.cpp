#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define pb push_back
#define mp make_pair
#define pii pair<int,int>
const int N=2e5+5;
ll n,m,t[N];
struct kkk{
	double va;
	bool k;
}a[N];
bool cmp(kkk x,kkk y){
	if(x.va!=y.va)
		return x.va<y.va;
	return x.k>y.k;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int tot=0,cnt=0;
	for(int i=1;i<=n;i++){
		ll x,y;
		scanf("%lld%lld",&x,&y);
		a[++tot].va=x;
		a[tot].k=0;
		a[++tot].va=(x+y)/2.0;
		a[tot].k=1;
	}
	sort(a+1,a+1+tot,cmp);
	ll ans=0;
	for(int i=1;i<=tot;i++){
		if(!a[i].k){
			int p=a[i].va;
			if(m>=p){
				ans++;
				m-=p;
				t[++cnt]=p;
			}
		}
		else{
			int p=a[i].va*2;
			ans+=(m/p)*2;
			m-=(m/p)*p;
			if(m+t[cnt]>=p){
				m=m+t[cnt]-p;
				ans++;
				cnt--;
			}
		}
	}
	cout<<ans;
	return 0;
}
