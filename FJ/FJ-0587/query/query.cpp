#include<bits/stdc++.h>
#define ls p<<1
#define rs p<<1|1
#define N 50005
#define int long long
using namespace std;
//const int mod=18446744073709551616;
inline int read(){
	int x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f?-x:x;
}
int n,q,a[N],b[N],c[N<<2],c2[N<<2];
unsigned long long ans;
void up(int p){
	c[p]=min(c[ls],c[rs]);
	c2[p]=max(c2[ls],c2[rs]);
}
void build(int s,int t,int p){
	if(s==t){
		c[p]=c2[p]=b[s];
		return;
	}
	int mid=(s+t)>>1;
	build(s,mid,ls);
	build(mid+1,t,rs);
	up(p);
}
int query1(int l,int r,int s,int t,int p){
	if(s>=l&&t<=r){
		return c[p];
	}
	int mid=(s+t)>>1,min_=1e16;
	if(l<=mid)min_=min(min_,query1(l,r,s,mid,ls));
	if(r>mid)min_=min(min_,query1(l,r,mid+1,t,rs));
	return min_;
}
int query2(int l,int r,int s,int t,int p){
	if(s>=l&&t<=r){
		return c2[p];
	}
	int mid=(s+t)>>1,max_=-1e16;
	if(l<=mid)max_=max(max_,query2(l,r,s,mid,ls));
	if(r>mid)max_=max(max_,query2(l,r,mid+1,t,rs));
	return max_;
}
signed main(){
	//freopen("1.in","r",stdin);
	//freopen("1.out","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		b[i]=b[i-1]+a[i];
	}
	build(1,n,1);
	q=read();
	while(q--){
		ans=0;
		int l=read(),r=read();
		for(int i=1;i<=n;i++){
			int mmin=1e16,mmax=-1e16;
			if(i-r<=0)mmin=0;
			int l1=i-r,r1=i-l,l2=i+l-1,r2=i+r-1;
			mmin=min(query1(i-r,i-l,1,n,1),mmin);
			mmax=query2(i+l-1,i+r-1,1,n,1);
			int k=max(b[i]-mmin,mmax-b[i-1]);
			cout<<k<<"?\n";
			unsigned long long p=18446744073709551615;
			if(k<0){
				p+=k*i+1;
			}
			else{
				p=k*i;
			}
			ans^=p;
		}
		cout<<ans<<"\n";
	}
}

