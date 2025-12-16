#include<iostream>
using namespace std;
int n,a[50010];
long long s[50010];
long long dat[200010];
int q;
unsigned long long ans=0;
int ls(int x){
	return x<<1;
} 
int rs(int x){
	return (x<<1)|1;
}
void built(int id,int l,int r){
	dat[id]=-1e10;
	if(l==r)return;
	int mid=(l+r)>>1;
	built(ls(id),l,mid);
	built(rs(id),mid+1,r);
}
void modify(int id,int l,int r,int x,int y,long long op){
	if(l==x&&r==y){
		dat[id]=max(dat[id],op);
		return;
	}
	if(dat[id]!=-1e10){
		dat[ls(id)]=max(dat[id],dat[ls(id)]);
		dat[rs(id)]=max(dat[id],dat[rs(id)]);
		dat[id]=-1e10;
	}
	int mid=(l+r)>>1;
	if(x<=mid)modify(ls(id),l,mid,x,min(y,mid),op);
	if(y>mid)modify(rs(id),mid+1,r,max(x,mid+1),y,op);
}
void search(int id,int l,int r){
	if(l==r){
		ans^=((unsigned long long)(l))*dat[id];
//		cout<<l<<' '<<dat[id]<<'\n';
		return ;
	}
	if(dat[id]!=-1e10){
		dat[ls(id)]=max(dat[id],dat[ls(id)]);
		dat[rs(id)]=max(dat[id],dat[rs(id)]);
		dat[id]=-1e10;
	}
	int mid=(l+r)>>1;
	search(ls(id),l,mid);
	search(rs(id),mid+1,r); 
} 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int li,ri;
		cin>>li>>ri;
		built(1,1,n);
		for(int i=li;i<=ri;i++){
			for(int j=1;j+i-1<=n;j++){
				modify(1,1,n,j,j+i-1,s[j+i-1]-s[j-1]);
			}
		}
		ans=0;
		search(1,1,n);
		cout<<ans<<'\n';
	}
	return 0;
}
