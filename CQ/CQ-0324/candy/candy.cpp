#include<bits/stdc++.h>
namespace cxk{
	#define ll long long
	using namespace std;
	ll n,m,ans;
	struct node{
		ll x,y,i;
		bool operator<(node a)const{
			if(x+y==a.x+a.y)return x<a.x;
			return x+y<a.x+a.y;
		}
	}a[100005],b[100005];
	bool cmp(node a,node b){return a.x<b.x;}
	ll sv(ll x){
		ll ans=x/(a[1].x+a[1].y)*2;
		x%=a[1].x+a[1].y;
		if(a[1].x<=x)ans++;
		return ans;
	}
	int main(){
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(nullptr);
		cout.tie(nullptr);
		cin>>n>>m;
		m<<=1;
		for(int i=1;i<=n;i++){
			cin>>a[i].x>>a[i].y;
			a[i].x<<=1;
			a[i].y<<=1;
			a[i].i=i;
			b[i]=a[i];
		}
		sort(a+1,a+1+n);
		sort(b+1,b+1+n,cmp);
		ll ta=a[1].x+a[1].y>>1;
		ans=sv(m);
		for(int i=1,gs=0;i<=n;i++){
			if(b[i].x<=ta){
				if(b[i].i==a[1].i)continue;
				if(m<b[i].x)break;
				m-=b[i].x;
				gs++;
				ans=max(ans,gs+sv(m));
			}else break;
		}
		cout<<ans<<"\n";
		return 0;
	}
}
int main(){return cxk::main();}
