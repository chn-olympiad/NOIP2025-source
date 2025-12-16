#include<bits/stdc++.h>
using namespace std;
#define root 1,n,1
#define lson l,m,rt<<1
#define rson m+1,r,rt<<1|1
#define LL long long

const int MAX=50004;

int n,q;

LL a[MAX];

struct node{
	int l,r;
	LL num;
	node(){
		l=r=num=0;
	}
	void init(int p){
		l=r=p;
		num=a[p];
	}
}z[MAX<<2];

node operator+(node L,node R){
	node z;
	z.l =L.l ;z.r =R.r ;
	z.num =L.num +R.num ;
	return z;
}

void build(int l,int r,int rt){
	if(l==r){
		z[rt].init(r);
		return; 
	}
	int m=(l+r)>>1;
	build(lson);
	build(rson);
	z[rt]=z[rt<<1]+z[rt<<1|1];
}

node look(int l,int r,int rt,int L,int R){
	if(L<=l&&r<=R) return z[rt];
	int m=(l+r)>>1;
	if(m>=L){
		if(m<R) return look(lson,L,R)+look(rson,L,R);
		else return look(lson,L,R);
	}
	else return look(rson,L,R);
}

LL w[MAX];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	build(root);
	//cout<<look(root,1,n).num <<"\n";
	cin>>q;
	while(q--){
		for(int i=1;i<=n;i++) w[i]=-1e9;
		int L,R;
		cin>>L>>R;
		LL ans=0;
		for(int len=L;len<=R;len++){
		    for(int l=1;l+len-1<=n;l++){
		    	int r=l+len-1;
		    	for(int i=l;i<=r;i++){
		    		w[i]=max(w[i],look(root,l,r).num );
				}
			}
		}
		//for(int i=1;i<=n;i++) cout<<w[i]<<" ";
	    //cout<<"\n";
		ans=w[1];
		for(int i=2;i<=n;i++) ans=ans^(i*w[i]);
	    cout<<(unsigned long long)ans<<"\n";
	}
	return 0;
}

