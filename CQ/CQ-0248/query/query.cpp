#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
int n,a[500005],q;
ull an;
long long sum[500005];
struct Seg_Tree{
	long long t[2000005],tag[2000005];
	#define addtag(k,v) (t[k]=max(t[k],v),tag[k]=max(tag[k],v))
	void change(int k,int l,int r,int p,long long v){
		if(l==r){
			t[k]=v;
			tag[k]=v;
			return;
		}
		tag[k]=v;
		int mid=l+r>>1;
		if(mid>=p)change(k<<1,l,mid,p,v);
		else change(k<<1|1,mid+1,r,p,v);
		t[k]=max(t[k<<1],t[k<<1|1]);
	}
	void update(int k,int l,int r,int x,int y,long long v){
		if(x<=l&&r<=y){
			t[k]=max(t[k],v);
			tag[k]=max(tag[k],v);
			return;
		}
		int mid=l+r>>1;
		addtag(k<<1,tag[k]);
		addtag(k<<1|1,tag[k]);
		if(mid>=x)update(k<<1,l,mid,x,y,v);
		if(mid<y)update(k<<1|1,mid+1,r,x,y,v);
		t[k]=max(t[k<<1],t[k<<1|1]);
	}
	long long query(int k,int l,int r,int x,int y){
		if(x<=l&&r<=y)return t[k];
		addtag(k<<1,tag[k]);
		addtag(k<<1|1,tag[k]);
		int mid=l+r>>1;
		long long res=-1e18;
		if(mid>=x)res=query(k<<1,l,mid,x,y);
		if(mid<y)res=max(res,query(k<<1|1,mid+1,r,x,y));
		return res;
	}
}t1,t2;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
		t1.change(1,1,n,i,a[i]);
		t2.change(1,1,n,i,(long long)-1e18);
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		int L,R;
		scanf("%d%d",&L,&R);
		for(int j=1;j<=n;j++){
			for(int k=j+L-1;k<=j+R-1;k++){
				t2.update(1,1,n,j,k,sum[k]-sum[j-1]);
			}
		}
		an=0;
		for(int i=1;i<=n;i++)
		an^=(1ull*t2.query(1,1,n,i,i)*i);
		for(int i=1;i<=4*n;i++)t2.tag[i]=t2.t[i]=-1e18;
		printf("%llu\n",an);
	}
	return 0;
}
