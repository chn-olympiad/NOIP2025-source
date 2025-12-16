#include <bits/stdc++.h>
#define xcy rp++
#define ll long long
using namespace std;
int n;
ll m,a[100005],b[100005];
struct node{
	int id,f;
	ll w;
	ll nx;
};
struct mode{
	ll a,b;
}p[300005];
priority_queue<node>mp;
ll dmp=1e18+1;
ll da,db;
int t=0;
bool operator<(const node&ap,const node&bp){
	return ap.w==bp.w?ap.nx>bp.nx:ap.w>bp.w;
}
bool cmp(mode ap,mode bp){
	return ap.a==bp.a?ap.b<bp.b:ap.a<bp.a;
}
int bf[100005];
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		p[i].a=a[i],p[i].b=b[i];
	}
	sort(p+1,p+1+n,cmp);
	for(int i=1;i<=n;i++){
		node op;
		op.id=i;
		op.f=1;
		op.w=p[i].a;
		op.nx=p[i].b;
		mp.push(op);
		if(a[i]+b[i]<dmp){
			dmp=a[i]+b[i];
			da=a[i],db=b[i];
		}
	}
	//cout<<dmp<<"\n";
	ll ans=0;
	if(n==1){
		ans=m/(a[1]+b[1])*2;
		m-=(a[1]+b[1])*ans/2;
		if(m>=a[1])ans++;
		cout<<ans;
		return ;
	}
	while(m){
		node al=mp.top();
		mp.pop();
		node bl=mp.top();
		mp.pop();
		if(al.w+bl.w>=dmp){
			mp.push(al);
			mp.push(bl);
			break;
		}
		m-=al.w;
		ans++;
		node op;
		op.id=al.id;
		if(al.f==1){
			op.f=2;
			op.w=p[al.id].b;
			op.nx=p[al.id].a;
		}
		else{
			op.f=1;
			op.w=p[al.id].a;
			op.nx=p[al.id].b;
		}
		mp.push(op);
		mp.push(bl);
		/*op.id=bl.id;
		if(bl.f==1){
			op.f=2;
			op.w=p[bl.id].b;
			op.nx=p[bl.id].a;
		}
		else{
			op.f=1;
			op.w=p[bl.id].a;
			op.nx=p[bl.id].b;
		}
		mp.push(op);*/
	}
	ll res=m/dmp*2;
	ans+=res;
	m-=dmp*(res/2);
	while(m>=mp.top().w){
		m-=mp.top().w;
		ans++;
		node op=mp.top();
		mp.pop();
		if(op.f==1){
			op.f=2;
			op.w=p[op.id].b;
			op.nx=p[op.id].a;
		}
		else{
			op.f=1;
			op.w=p[op.id].a;
			op.nx=p[op.id].b;
		}
		mp.push(op);
	}
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	work();
	return 0;
}
