#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	register int temp=0,fh=1;
	register char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') fh=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		temp=temp*10+ch-48;
		ch=getchar();
	}
	return temp*fh;
}
inline void write(unsigned long long temp){
	static short stk[23];
	register short top=0;
	do{
		stk[++top]=temp%10;
		temp=temp/10;
	}while(temp);
	while(top) putchar(stk[top--]+48);
}
int n,a[50004],qs[50004];
int trs[200005],tag[200005];
#define ls(p) (p<<1)
#define rs(p) (ls(p)|1)
void push_up(int p){
	trs[p]=max(trs[ls(p)],trs[rs(p)]);
}
void addtag(int p,int x){
	trs[p]=max(trs[p],x);
	tag[p]=max(tag[p],x);
}
void push_down(int p){
	if(tag[p]==tag[0]) return;
	addtag(ls(p),tag[p]),addtag(rs(p),tag[p]);
	tag[p]=tag[0]; 
}
void update(int l,int r,int p,int pl,int pr,int x){
	if(l<=pl&&pr<=r){
		addtag(p,x);
		return;
	}
	int mid=pl+pr>>1;
	push_down(p);
	if(l<=mid) update(l,r,ls(p),pl,mid,x);
	if(r>mid) update(l,r,rs(p),mid+1,pr,x);
	push_up(p);
}
int query(int pos,int p,int pl,int pr){
	if(pl==pr) return trs[p];
	int mid=pl+pr>>1;
	push_down(p);
	if(pos<=mid) return query(pos,ls(p),pl,mid);
	else return query(pos,rs(p),mid+1,pr);
}
int q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),qs[i]=qs[i-1]+a[i];
	q=read();
	while(q--){
		int l=read(),r=read();
		memset(trs,128,sizeof(trs)),memset(tag,128,sizeof(tag));
		for(int i=1;i+l-1<=n;i++){
			for(int j=i+l-1;j<=n&&j-i+1<=r;j++){
				update(i,j,1,1,n,qs[j]-qs[i-1]);
//				cout<<i<<' '<<j<<' '<<qs[j]-qs[i-1]<<'\n';
			}
		}
		unsigned long long ans=0;
		for(unsigned long long i=1;i<=n;i++){
			unsigned long long now=query(i,1,1,n);
//			write(now),putchar('\n');
			ans^=now*i;
		}
		write(ans),putchar('\n');
	}
	return 0;
}
