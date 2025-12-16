#include<bits/stdc++.h>
#define ll long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
using namespace std;

const int N=1e5+10;
int n;
ll m;
int len;
ll ans=0,res=0;

struct node{
	ll x,y;
}a[N];

struct pos{
	ll val,id;
}b[N<<1];

struct seg{
	double val;
	int id;
}c[N<<1];

bool cmp(const pos &a,const pos &b){
	if(a.val==b.val)return a.id<b.id;
	return a.val<b.val;
}

bool cmp2(const seg &a,const seg &b){
	if(a.val==b.val)return a.id>b.id;
	return a.val>b.val;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	ll p=m;
	rep(i,1,n){
		cin>>a[i].x>>a[i].y;
		++len;
		b[len].val=a[i].x*2;
		b[len].id=1;
		++len;
		b[len].val=a[i].x+a[i].y;
		b[len].id=2;
	}
	sort(b+1,b+len+1,cmp);
	rep(i,1,len){
		int id=b[i].id;
		if(id==1){
			ll val=b[i].val/2;
			if(m>=val){
				m-=val;
				++ans;
				continue;
			}
		}else{
			if(m>=(b[i].val)){
				ans+=2*(m/b[i].val);
				m%=b[i].val;
				continue;
			}
		}
		if(!m)break;
	}
	len=0;
	rep(i,1,n){
		++len;
		c[len].val=(double)1*1.0/a[i].x;
		c[len].id=1;
		++len;
		c[len].val=(double)1*1.0/(a[i].x+a[i].y);
		c[len].id=2;
	}
	sort(c+1,c+len+1,cmp2);
	m=p;
	rep(i,1,len){
		int id=c[i].id;
		ll val=(ll)((double)(1*1.0/c[i].val));
		if(id==1){
			if(m>=val){
				m-=val;
				++res;
				continue;
			}
		}else{
			if(m>=val){
				res+=2*(m/val);
				m%=val;
				continue;
			}
		}
		if(!m)break;
	}
	cout<<max(ans,res)<<'\n';
	return 0;
}

