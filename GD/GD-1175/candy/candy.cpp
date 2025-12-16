#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=100005;
int n,m,ans;
int a[N][2],cnt[N];
pii b[N]; 
struct SGT {
	int l,r;
	int mn,id;
}t[N<<2];
inline int ls(int x){return x<<1;}
inline int rs(int x){return x<<1|1;}
inline void push_up(int p){
	if(t[ls(p)].mn<t[rs(p)].mn){
		t[p].mn=t[ls(p)].mn;
		t[p].id=t[ls(p)].id;
	}
	else{
		t[p].mn=t[rs(p)].mn;
		t[p].id=t[rs(p)].id;
	}
}
inline void build(int p,int l,int r){
	t[p].l=l; t[p].r=r;
	if(l==r){
		t[p].mn=a[l][0];
		t[p].id=l;
		return;
	}
	int mid=(l+r)>>1;
	build(ls(p),l,mid);
	build(rs(p),mid+1,r);
	push_up(p);
}
inline void update(int p,int l,int r,int k){
	if(l<=t[p].l&&t[p].r<=r){
		t[p].mn=k;
		return;
	}
	int mid=(t[p].l+t[p].r)>>1;
	if(l<=mid) update(ls(p),l,r,k);
	if(mid<r) update(rs(p),l,r,k);
	push_up(p); 
}
inline pii query(int p,int l,int r){
	if(l<=t[p].l&&t[p].r<=r){
		return {t[p].mn,t[p].id};
	}
	int mid=(t[p].l+t[p].r)>>1;
	pii res={1e18,-1};
	if(l<=mid){
		pii tmp=query(ls(p),l,r);
		if(tmp.fi<res.fi){
			res.fi=tmp.fi;
			res.se=tmp.se;
		}
	}
	if(mid<r){
		pii tmp=query(rs(p),l,r);
		if(tmp.fi<res.fi){
			res.fi=tmp.fi;
			res.se=tmp.se;
		}
	} 
	return res;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(); m=read();
	for(int i=1;i<=n;i++){
		a[i][0]=read();
		a[i][1]=read();
		b[i].fi=a[i][0]+a[i][1];
		b[i].se=i;
	}
	build(1,1,n);
	sort(b+1,b+n+1);
	while(m){
		pii tmp1=query(1,1,n);
		if(m<tmp1.fi) break;
		if(tmp1.se==b[1].se) break;
		m-=tmp1.fi;
		ans++;
		cnt[tmp1.se]++;
		cnt[tmp1.se]%=2;
		update(1,tmp1.se,tmp1.se,a[tmp1.se][cnt[tmp1.se]]);
		pii tmp2=query(1,1,n);
		if(m<tmp2.fi) break;
		if(tmp2.se==b[1].se) break;
		if(tmp1.fi+tmp2.fi>b[1].fi){
			m+=tmp1.fi;
			ans--;
			cnt[tmp1.se]++;
			cnt[tmp1.se]%=2;
			update(1,tmp1.se,tmp1.se,tmp1.fi);
			break;
		}
		m-=tmp2.fi;
		ans++;
		cnt[tmp2.se]++;
		cnt[tmp2.se]%=2;
		update(1,tmp2.se,tmp2.se,a[tmp2.se][cnt[tmp2.se]]);
	}
	while(m){
		if(m<b[1].fi) break;
		m-=b[1].fi;
		ans+=2;
	}
	while(m){
		pii tmp=query(1,1,n);
		if(m<tmp.fi) break;
		m-=tmp.fi;
		ans++;
		cnt[tmp.se]++;
		cnt[tmp.se]%=2;
		update(1,tmp.se,tmp.se,a[tmp.se][cnt[tmp.se]]);
	}
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
