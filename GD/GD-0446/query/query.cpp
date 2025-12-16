#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF=-1e10;
int d2[33][200005],tag2[33][200005],d1[200005],tag1[200005],q,n,l[1050],r[1050],a[50005],s[50005],d[1005][4005],tag[1005][4005];
void build(int l,int r,int p,int a){
	tag[a][p]=d[a][p]=INF;
	if(l==r)return;
	int mid=l+r>>1;
	build(l,mid,p*2,a);
	build(mid+1,r,p*2+1,a);
}
void down(int a,int p){
	tag[a][p*2]=max(tag[a][p*2],tag[a][p]);
	tag[a][p*2+1]=max(tag[a][p*2+1],tag[a][p]);
	d[a][p*2]=max(d[a][p*2],tag[a][p]);
	d[a][p*2+1]=max(d[a][p*2+1],tag[a][p]);
	tag[a][p]=INF;
	return;
}
void update(int l,int r,int s,int t,int a,int y,int p){
	if(s<=l&&r<=t){
		d[a][p]=max(d[a][p],y);
		tag[a][p]=max(tag[a][p],y);
		return;
	}
	int mid=l+r>>1;
	down(a,p);
	if(s<=mid)update(l,mid,s,t,a,y,p*2);
	if(mid+1<=t)update(mid+1,r,s,t,a,y,p*2+1);
	d[a][p]=max(d[a][p*2],d[a][p*2+1]);
}
int query(int l,int r,int a,int x,int p){
	if(l==r)return d[a][p];
	int mid=l+r>>1;
	down(a,p);
	if(x<=mid)return query(l,mid,a,x,p*2);
	else return query(mid+1,r,a,x,p*2+1);
}

void bd(int l,int r,int p){
	d1[p]=tag1[p]=INF;
	if(l==r)return;
	int mid=l+r>>1;
	bd(l,mid,p*2);
	bd(mid+1,r,p*2+1);
}
void down1(int p){
	tag1[p*2]=max(tag1[p*2],tag1[p]);
	tag1[p*2+1]=max(tag1[p*2+1],tag1[p]);
	d1[p*2]=max(d1[p*2],tag1[p]);
	d1[p*2+1]=max(d1[p*2+1],tag1[p]);
	tag1[p]=INF;
	return;
}
void upd(int l,int r,int s,int t,int y,int p){
	if(s<=l&&r<=t){
		d1[p]=max(d1[p],y);
		tag1[p]=max(tag1[p],y);
		return;
	}
	int mid=l+r>>1;
	down1(p);
	if(s<=mid)upd(l,mid,s,t,y,p*2);
	if(mid+1<=t)upd(mid+1,r,s,t,y,p*2+1);
	d1[p]=max(d1[p*2],d1[p*2+1]);
}
int qry(int l,int r,int x,int p){
	if(l==r)return d1[p];
	int mid=l+r>>1;
	down1(p);
	if(x<=mid)return qry(l,mid,x,p*2);
	else return qry(mid+1,r,x,p*2+1);
}

void build2(int l,int r,int p,int a){
	tag2[a][p]=d2[a][p]=INF;
	if(l==r)return;
	int mid=l+r>>1;
	build2(l,mid,p*2,a);
	build2(mid+1,r,p*2+1,a);
}
void down2(int a,int p){
	tag2[a][p*2]=max(tag2[a][p*2],tag2[a][p]);
	tag2[a][p*2+1]=max(tag2[a][p*2+1],tag2[a][p]);
	d2[a][p*2]=max(d2[a][p*2],tag2[a][p]);
	d2[a][p*2+1]=max(d2[a][p*2+1],tag2[a][p]);
	tag2[a][p]=INF;
	return;
}
void update2(int l,int r,int s,int t,int a,int y,int p){
	if(s<=l&&r<=t){
		d2[a][p]=max(d2[a][p],y);
		tag2[a][p]=max(tag2[a][p],y);
		return;
	}
	int mid=l+r>>1;
	down2(a,p);
	if(s<=mid)update2(l,mid,s,t,a,y,p*2);
	if(mid+1<=t)update2(mid+1,r,s,t,a,y,p*2+1);
	d2[a][p]=max(d2[a][p*2],d2[a][p*2+1]);
}
int query2(int l,int r,int a,int x,int p){
	if(l==r)return d2[a][p];
	int mid=l+r>>1;
	down2(a,p);
	if(x<=mid)return query2(l,mid,a,x,p*2);
	else return query2(mid+1,r,a,x,p*2+1);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	cin>>q;
	bool A,B;
	A=B=1;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		if(l[i]!=r[i])A=0;
		if(r[i]>32)B=0;
	}
	if(A){
		for(int i=1;i<=q;i++){
			bd(1,n,1);
			for(int j=1;j+l[i]-1<=n;j++){
				int k=j+l[i]-1;
				int x=s[k]-s[j-1];
				upd(1,n,j,k,x,1);
			}
			unsigned long long ans=0;
			for(int j=1;j<=n;j++){
				int k=qry(1,n,j,1);
				unsigned long long g=k;
				g=g*j;
				ans=(ans^g);
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	if(B){
		for(int i=1;i<=32;i++){
			build2(1,n,1,i);
		}
		for(int k=1;k<=32;k++){
			for(int i=1;i+k-1<=n;i++){
				int j=i+k-1;
				int x=s[j]-s[i-1];
				update2(1,n,i,j,k,x,1);
			}
		}
		for(int i=1;i<=q;i++){
			unsigned long long ans=0;
			for(int j=1;j<=n;j++){
				int k=INF;
				for(int ll=l[i];ll<=r[i];ll++){
					k=max(k,query2(1,n,ll,j,1));
				}
				unsigned long long g=k;
				g=g*j;
				ans=(ans^j);
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	if(n<=1000){
		for(int i=1;i<=n;i++){
			build(1,n,1,i);
		}
		for(int k=1;k<=n;k++){
			for(int i=1;i+k-1<=n;i++){
				int j=i+k-1;
				int x=s[j]-s[i-1];
				update(1,n,i,j,k,x,1);
			}
		}
		for(int i=1;i<=q;i++){
			unsigned long long ans=0;
			for(int j=1;j<=n;j++){
				int k=INF;
				for(int ll=l[i];ll<=r[i];ll++){
					k=max(k,query(1,n,ll,j,1));
				}
				
				unsigned long long g=k;
				g=g*j;
				ans=(ans^g);
			}
			cout<<ans<<'\n';
		}
	}
}

