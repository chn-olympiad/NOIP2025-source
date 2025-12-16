#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll Nmi=3009;
const ll N=50009;
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9') f=((bool)(c^'-')<<1)-1,c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x*f;
}
struct oper{
	ll x,pos;
	bool type;
}op[2*N];
bool cmp(const oper&a,const oper&b){return a.pos<b.pos;}
ll n,q,a[N],ss[N],cnt,ma[Nmi][Nmi],ma2[33][50009];
multiset<ll> s;
struct question{
	ll l,r;
}Q[N];
bool okA=1,okB=1;
void work(ll len,ll pos){
	cnt=0;
	s.clear();
	for(ll l=1;l<=n-len+1;++l){
		ll r=l+len-1;
		ll sum=ss[r]-ss[l-1];
		op[++cnt]=((oper){sum,l,1});
		op[++cnt]=((oper){sum,r+1,0});
	}
	sort(op+1,op+cnt+1,cmp);
	for(ll i=1,j=1;i<=n;++i){
		while(1){
			if(op[j].pos!=i) break;
			if(op[j].type)s.insert(op[j].x);
			else s.erase(s.find(op[j].x));
			++j;
		}
		ma[pos][i]=*s.rbegin();
	}
}
void work2(ll len,ll pos){
//	cout<<"n:"<<n<<" len:"<<len<<"\n";
	cnt=0;
	s.clear();
	for(ll l=1;l<=n-len+1;++l){
		ll r=l+len-1;
		ll sum=ss[r]-ss[l-1];
		op[++cnt]=((oper){sum,l,1});
		op[++cnt]=((oper){sum,r+1,0});
	}
	sort(op+1,op+cnt+1,cmp);
	for(ll i=1,j=1;i<=n;++i){
		while(1){
			if(op[j].pos!=i) break;
			if(op[j].type)s.insert(op[j].x);
			else s.erase(s.find(op[j].x));
			++j;
		}
		ma2[pos][i]=*s.rbegin();
//		cout<<ma2[pos][i]<<" ";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;++i) a[i]=read(),ss[i]=ss[i-1]+a[i];
	q=read();
	if(n<=3000){
		for(ll len=1;len<=n;++len)
			work(len,len);
		for(ll i=1;i<=q;++i){
			ll l=read(),r=read();
			unsigned long long ans=0;
			for(ll j=1;j<=n;++j){
				ll mma=-1e18;
				for(ll len=l;len<=r;++len)
					mma=max(mma,ma[len][j]);
				unsigned long long x=j*mma;
				ans^=x;
			}
			cout<<ans<<"\n";
		}
		exit(0);
	}
	
	for(ll i=1;i<=q;++i){
		Q[i].l=read(),Q[i].r=read();
		okA&=(Q[i].l==Q[i].r);
		okB&=(Q[i].r<=32);
	}
	
	if(okA){
		for(ll i=1;i<=q;++i){
			work2(Q[i].l,1);
			unsigned long long ans=0;
			for(ll j=1;j<=n;++j){
				ll mma=ma2[1][j];
//				cout<<mma<<" ";
				unsigned long long x=j*mma;
				ans^=x;
			}
			cout<<ans<<"\n";
		}
		exit(0);
	}
	if(okB){
		for(ll i=1;i<=32;++i)
			work2(i,i);
		for(ll i=1;i<=q;++i){
			ll l=read(),r=read();
			unsigned long long ans=0;
			for(ll j=1;j<=n;++j){
				ll mma=-1e18;
				for(ll len=l;len<=r;++len)
					mma=max(mma,ma2[len][j]);
				unsigned long long x=j*mma;
				ans^=x;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
