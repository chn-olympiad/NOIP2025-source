#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int n=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		n=n*10+ch-'0';
		ch=getchar();
	}
	return n*f;
}
int n,q;
int a[50005];
int seg[3005*4];
int b[3005][3005];
void upd(int id,int l,int r,int ql,int qr,int d){
	if(l==ql&&r==qr){
		seg[id]=max(seg[id],d);
		return;
	}
	int mid=(l+r)/2;
	if(qr<=mid)upd(id*2,l,mid,ql,qr,d);
	else if(ql>mid)upd(id*2+1,mid+1,r,ql,qr,d);
	else{
		upd(id*2,l,mid,ql,mid,d);
		upd(id*2+1,mid+1,r,mid+1,qr,d);
	}
}
void query(int id,int l,int r,int pos,int& val){
	val=max(val,seg[id]);
	if(l==r)return;
	int mid=(l+r)/2;
	if(pos<=mid)query(id*2,l,mid,pos,val);
	else query(id*2+1,mid+1,r,pos,val);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),a[i]+=a[i-1];
	for(int len=1;len<=n;len++){
		for(int j=1;j<=4*n;j++)seg[j]=-(1ll<<60);
		for(int j=1;j<=n;j++)b[len][j]=-(1ll<<60);
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			int su=a[r]-a[l-1];
			upd(1,1,n,l,r,su);
		}
		for(int j=1;j<=n;j++)query(1,1,n,j,b[len][j]);
	}
	q=read();
	while(q--){
		int l=read(),r=read();
		unsigned int xo=0;
		for(int i=1;i<=n;i++){
			int mx=-(1ll<<60);
			for(int j=l;j<=r;j++){
				mx=max(mx,b[j][i]);
			}
			unsigned int wee=mx*i;
			xo^=wee;
		}
		cout<<xo<<"\n";
	}
	return 0;
}
//ulimit -s 998244353
//ulimit -v 998244353
