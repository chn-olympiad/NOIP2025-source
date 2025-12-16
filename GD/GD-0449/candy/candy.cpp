#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define N (int)(1e5+10)

ll n,m,ans;
ll a[N],b[N];
ll c[N];

struct node{
	ll val,id,se;
	inline bool operator<(const node &rhs)const{
		if(val==rhs.val) return se<rhs.se;
		return val>rhs.val;
	}
};

priority_queue<node>q;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld %lld",&a[i],&b[i]);
		q.push((node){a[i]+b[i],i,b[i]});
	}
	int val=q.top().val;
	int id=q.top().id;
	int tot=0;
	for(int i=1;i<=n;++i){
		if(i!=id) c[++tot]=a[i];
	}
	sort(c+1,c+tot+1);
	ll cnt=m/val;
	ll d=m-cnt*val;
	
	ll res=0,ans1=cnt*2;
	for(int i=1;i<=tot;++i){
		if(res+c[i]<=d) res+=c[i],++ans1;
		else break;
	}
	ans=ans1;
	
	ll ans2=cnt*2;
	for(int j=1;j<=500;++j){
		if(j&1) d+=b[id];
		else d+=a[id];
		ll qwq=ans2-j;
		res=0;
		for(int i=1;i<=tot;++i){
			if(res+c[i]<=d) res+=c[i],++qwq;
			else break;
		}
		ans=max(ans,qwq);
	}
	printf("%lld\n",ans);
	return 0;
}
/*
input:
2 10
4 1
3 3
output:
4
input:
3 15
1 7
2 3
3 1
output:
8
*/
