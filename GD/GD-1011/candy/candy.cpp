#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e5+5;
ll b[maxn];
struct NODE{ ll x,y; }a[maxn];
struct NODE2{
	ll val,id,op;
	bool operator < (const NODE2 a)const{
		return val>a.val;
	}
};
priority_queue<NODE2>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n; ll m; scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		b[i]=a[i].x+a[i].y;
		q.push({a[i].x,i,1});
	}
	sort(b+1,b+n+1);
	sort(a+1,a+n+1,[](NODE a,NODE b){ return a.x<b.x; });
	ll ans=0,sum=0; int cnt=0;
	while(1){
		NODE2 k=q.top(); q.pop();
		if(q.empty()){
			q.push(k); break;
		}
		NODE2 k2=q.top(); q.pop();
		if(k.val+k2.val>b[1]){
			q.push(k); q.push(k2);
			break;
		}
		if(sum+k.val+k2.val>(cnt+1)*b[1]){
			q.push(k); q.push(k2);
			break;
		}
		if(k.val+k2.val>m){
			q.push(k); q.push(k2);
			break;
		}
		ans+=2,m-=(k.val+k2.val);
		cnt++,sum+=(k.val+k2.val);
		if(k.op&1) q.push({a[k.id].y,k.id,k.op+1});
		else q.push({a[k.id].x,k.id,k.op+1});
		if(k2.op&1) q.push({a[k2.id].y,k2.id,k2.op+1});
		else q.push({a[k2.id].x,k2.id,k2.op+1});
	}
//	cout<<ans<<" "<<m<<"\n";
//	for(int i=2;i<=n;i+=2){
//		if(b[1]>a[i-1].x+a[i].x){
//			if(m>=a[i-1].x+a[i].x) ans+=2,m-=(a[i-1].x+a[i].x);
//		} 
//		else{
//			ok=i-1;
//			cout<<"ok = "<<ok<<"\n";
//			break;
//		}
//	}
	ans+=2ll*(m/b[1]),m%=b[1];
	while(!q.empty()){
		NODE2 k=q.top(); q.pop();
		if(k.val>m) break;
		ans++,m-=k.val;
		if(k.op&1) q.push({a[k.id].y,k.id,k.op+1});
		else q.push({a[k.id].x,k.id,k.op+1});
	}
	printf("%lld",ans);
	return 0;
} 
