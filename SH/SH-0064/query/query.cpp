#include<bits/stdc++.h>
using namespace std;
#define int long long
const unsigned long long Mod=(1<<64);
int n,Q,a[200010],sum[200010];
struct node{
	int tag,val;
}t[8000010];
void pushdown(int id){
	if(t[id<<1].val<t[id].tag)
		t[id<<1].tag=t[id<<1].tag=t[id].tag;
	if(t[(id<<1)|1].val<t[id].tag)
		t[(id<<1)|1].tag=t[(id<<1)|1].tag=t[id].tag;
}
void pushup(int id){
	t[id].val=max(t[id<<1].val,t[(id<<1)|1].val);
}
int query(int l,int r,int x,int id){
//	cout<<id<<' '<<l<<" "<<r<<x<<" "<<"\n";
	if(l>x||r<x)
		return -1000000000000;
	if(l>=x&&r<=x)
		return t[id].val;
	int mid=(l+r)>>1;
	return max(query(l,mid,x,id<<1),query(mid+1,r,x,(id<<1)|1));
}
void modify(int l,int r,int ql,int qr,int v,int id){
	if(l>qr||r<ql)
		return ;
	if(l>=ql&&r<=qr){
		t[id].tag=max(v,t[id].tag);
		t[id].val=max(v,t[id].val);
		return ;
	}
//	cout<<id<<"\n";
	int mid=(l+r)>>1;
	pushdown(id);
	modify(l,mid,ql,qr,v,id<<1),modify(mid+1,r,ql,qr,v,(id<<1)|1);
	pushup(id);
}
signed main(){
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>Q;
	while(Q--){
		int l,r,ans=0;
		cin>>l>>r;
		for(int i=1;i<=4*n;i++)
			t[i]={0,0}; 
		for(int le=l;le<=r;le++){
			for(int l=1;l<=n;l++){
				if(l+le>n)
					break;
				int r=l+le-1;
				modify(1,n,l,r,sum[r]-sum[l-1],1);
			}
		}
//		cout<<"!!!\n";
		for(int i=1;i<=n;i++)
			ans^=(i*query(1,n,i,1)%Mod);
		cout<<ans<<"\n";
	}	
	
}
