#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+10;
int n,m;
struct p{
	int x,xy;
}c[maxn];
int minn=1e18+1;
int ans=0;
int ans_=0;
bool cmp(p a,p b){
	return a.x<b.x;
}
int cnty=0;
int cntx=0;
int cnt;
int cnt_;
bool flag=0;
int m_,m__;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int a,b;
		scanf("%lld%lld",&a,&b);
		c[i].x=a;
		c[i].xy=a+b;
		if(minn>=c[i].xy){
			minn=c[i].xy;
			cnty=b;
			cntx=a;
		}
	}
	sort(c+1,c+1+n,cmp);
	for(int i=1;i*minn<=m;i++){
		ans+=2;
		cnt+=2;
	}
	m-=(ans/2)*minn;
	for(int i=n;i>=1;i-=2){
		if(c[i].x+c[i-1].x<minn&&cnt%2==0){
			m+=minn;
			m-=c[i].x+c[i-1].x;
			cnt-=2;
		}else
		if(c[i].x+c[i-1].x<minn&&cnt%2==1){
			m+=minn;
			m-=c[i].x+c[i-1].x;
			cnt-=2;
		}
	}
	ans_=ans;
	m_=m__=m;
	m__-=cnty;
	cnt_=cnt+1;
	for(int i=1;i<=n;i++){
		if(cnt%2==1){
			m_-=cnty;
			if(m_<0) break;
			ans++;
			cnt++;
		}else
		if(cnt%2==0){
			m_-=cntx;
			if(m_<0) break;
			ans++;
			cnt++;
		}
	}
	for(int i=1;i<=n;i++){
		if(cnt_%2==1){
			m__-=cnty;
			if(m__<0) break;
			ans_++;
			cnt_++;
		}else
		if(cnt_%2==0){
			m__-=cntx;
			if(m__<0) break;
			ans_++;
			cnt_++;
		}
	}
	cout<<max(ans,ans_);
}
