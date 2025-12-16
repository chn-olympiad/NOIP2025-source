#include<bits/stdc++.h>

#define _vc(_6,_5,_4,_3,_2,_1,_,...) _
#define _vc_(a...) _vc(a,6,5,4,3,2,1)
#define _ct(a,b) a##b
#define _ct_(a,b) _ct(a,b)
#define deb1(a) <<#a<<"="<<(a)<<"; "
#define deb2(a,b...) deb1(a)deb1(b)
#define deb3(a,b...) deb1(a)deb2(b)
#define deb4(a,b...) deb1(a)deb3(b)
#define deb5(a,b...) deb1(a)deb4(b)
#define deb6(a,b...) deb1(a)deb5(b)
#define deb(a...) cerr<<string(_dep*3,' ')<<"deb"<<__LINE__<<"|: " _ct_(deb,_vc_(a)) (a) <<endl
using namespace std;
uint32_t _dep;

const int maxn=5e4+10;
int64_t a[maxn];

int n,L,R;

int64_t val[maxn],tmp[maxn];

int q[maxn],hd,tl;

void sol(int l,int r){
	// deb(l,r);++_dep;

	if(r-l<L)return;// void(--_dep);
	// if(L==1&&r-l==1){
	// 	val[r]=max(val[r],a[r]-a[l]);
	// 	return;// void(--_dep);
	// }
	// if(r-l>L)return;
	const int mid=(l+r)>>1;
	sol(l,mid),sol(mid+1,r);

	memset(tmp+l,-0x3f,(r-l+1)*sizeof tmp[0]);

	hd=1,tl=0;
	for(int i=max(l,mid+1-R);i<=min(mid,mid+1-L);++i){
		while(hd<=tl&&a[q[tl]]>a[i])--tl;
		q[++tl]=i;
	}

	// deb(hd,tl,q[1],q[2],q[3]);

	for(int i=mid+1;i<=r;++i){
		//i-l ~ i-r
		while(hd<=tl&&q[hd]<i-R)++hd;
		if(hd<=tl){
			// deb(i,q[hd]);
			tmp[i]=a[i]-a[q[hd]];
		}
		if(i-L+1<=mid&&i-L+1>=l){
			while(hd<=tl&&a[q[tl]]>a[i-L+1])--tl;
			q[++tl]=i-L+1;
		}
	}

	hd=1,tl=0;
	for(int i=min(r,mid+R);i>=max(mid+1,mid+L);--i){
		while(hd<=tl&&a[q[tl]]<a[i])--tl;
		q[++tl]=i;
	}

	for(int i=max(mid,mid-L);i>=l;--i){
		while(hd<=tl&&i+R<q[hd])++hd;
		if(hd<=tl){
			tmp[i]=a[q[hd]]-a[i];
		}
		if(i+L-1>=mid+1&&i+L-1<=r){
			while(hd<=tl&&a[q[tl]]<a[i+L-1])--tl;
			q[++tl]=i+L-1;
		}
	}

	for(int i=l;i<=mid;++i){
		if(i>l){
			tmp[i]=max(tmp[i],tmp[i-1]);
		}
		val[i+1]=max(val[i+1],tmp[i]);
	}

	for(int i=r;i>mid;--i){
		if(i<r)tmp[i]=max(tmp[i],tmp[i+1]);
		val[i]=max(val[i],tmp[i]);
	}

	--_dep;
}

void sol(){
	cin>>L>>R;
	memset(val+1,-0x3f,n*sizeof val[0]);
	sol(0,n);

	uint64_t ans=0;
	for(int i=1;i<=n;++i){
		// deb(i,val[i]);
		ans ^= (uint64_t)i*(uint64_t)val[i];
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],a[i]+=a[i-1];
	int Q;cin>>Q;while(Q--)sol();
}