#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100010

int n,m,sum,ans,res;
struct candy{
	int x,y,v;
}a[N];
struct node{
	int val,cnt,typ;
	bool operator <(const node &c) const{
	return c.val>val;}
};
priority_queue<node> q;

bool cmp(candy b,candy c){
	return b.v<c.v;
}

bool cmp1(candy b,candy c){
	return b.x<c.x;
}

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y; a[i].v=a[i].x+a[i].y;
	}sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m<a[i].v) break;
		int tmp=m/a[i].v;
		m-=tmp*(a[i].v); res+=tmp*2; q.push({a[i].v,tmp,2});
	}ans=res;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x; res++; q.push({a[i].x,1,1});
			ans=max(ans,res);
		}else{
			node tp=q.top(); q.pop();
			m+=tp.val; tp.cnt--; res-=tp.typ;
			if(m<a[i].x) break;
			if(tp.cnt>0) q.push(tp);
			m-=a[i].x; res++; q.push({a[i].x,1,1});
			ans=max(ans,res);
		}
	}cout<<ans<<"\n";
	return 0;
}
 
