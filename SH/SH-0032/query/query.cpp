#include<bits/stdc++.h>
using namespace std;
long long read(){
	char ch=getchar();
	long long x=0;
	bool f=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-') f^=1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	if(f) return -x;
	return x;
}
void write(unsigned long long x){
	if(x/10) write(x/10);
	putchar(x%10+'0');
}
void we(unsigned long long x){
	write(x);
	putchar('\n');
}
int n,q,a[50010],L,R,l,r;
long long sum[50010],ql[50010],ans[50010],qq[100010],sna[3010][3010],mxx[3010][12010],snaa[50010][34],mxx2[50010][140];
unsigned long long po;
void push_up(int id,int rt){
	mxx[id][rt]=max(mxx[id][rt<<1],mxx[id][rt<<1|1]);
}
void build(int id,int rt,int l,int r){
	if(l==r){
		mxx[id][rt]=sna[id][l];
		return;
	}
	int mid=(l+r)>>1;
	build(id,rt<<1,l,mid);
	build(id,rt<<1|1,mid+1,r);
	push_up(id,rt);
}
long long query(int id,int rt,int l,int r,int ql,int qr){
	if(ql>r||qr<l) return -100000000000;
	if(ql<=l&&qr>=r) return mxx[id][rt];
	int mid=(l+r)>>1;
	return max(query(id,rt<<1,l,mid,ql,qr),query(id,rt<<1|1,mid+1,r,ql,qr));
}
void push_up2(int id,int rt){
	mxx2[id][rt]=max(mxx2[id][rt<<1],mxx2[id][rt<<1|1]);
}
void build2(int id,int rt,int l,int r){
	if(l==r){
		mxx2[id][rt]=snaa[id][l];
		return;
	}
	int mid=(l+r)>>1;
	build2(id,rt<<1,l,mid);
	build2(id,rt<<1|1,mid+1,r);
	push_up2(id,rt);
}
long long query2(int id,int rt,int l,int r,int ql,int qr){
	if(ql>r||qr<l) return -100000000000;
	if(ql<=l&&qr>=r) return mxx2[id][rt];
	int mid=(l+r)>>1;
	return max(query2(id,rt<<1,l,mid,ql,qr),query2(id,rt<<1|1,mid+1,r,ql,qr));
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	if(n<=3000){
		for(int j=1;j<=n;j++){
			for(int i=j;i<=n;i++){
				ql[i]=sum[i]-sum[i-j];
			}
			l=1,r=0;
			for(int i=1;i<=n;i++){
				if(i+j-1<=n){
					while(l<=r&&qq[r]<ql[i+j-1]) --r;
					qq[++r]=ql[i+j-1];
				}
				if(i>j){
					if(qq[l]==ql[i-1]) ++l;
				}
				ans[i]=qq[l];
			}
			for(int i=1;i<=n;i++){
				sna[i][j]=ans[i];
			}
		}
		for(int i=1;i<=n;i++) build(i,1,1,n);
	}
	else{
		for(int j=1;j<=32;j++){
			for(int i=j;i<=n;i++){
				ql[i]=sum[i]-sum[i-j];
			}
			l=1,r=0;
			for(int i=1;i<=n;i++){
				if(i+j-1<=n){
					while(l<=r&&qq[r]<ql[i+j-1]) --r;
					qq[++r]=ql[i+j-1];
				}
				if(i>j){
					if(qq[l]==ql[i-1]) ++l;
				}
				ans[i]=qq[l];
			}
			for(int i=1;i<=n;i++){
				snaa[i][j]=ans[i];
			}
		}
		for(int i=1;i<=n;i++) build2(i,1,1,32);
	}
	q=read();
	while(q--){
		L=read();
		R=read();
		if(n<=3000){
			unsigned long long anss=0;
			for(int i=1;i<=n;i++){
				po=query(i,1,1,n,L,R);
				anss^=po*i;
			}
			we(anss);
		}
		else if(R<=32){
			unsigned long long anss=0;
			for(int i=1;i<=n;i++){
				po=query2(i,1,1,32,L,R);
				anss^=po*i;
			}
			we(anss);
		}
		else if(L==R){
			for(int i=L;i<=n;i++){
				ql[i]=sum[i]-sum[i-L];
			}
			l=1,r=0;
			for(int i=1;i<=n;i++){
				if(i+L-1<=n){
					while(l<=r&&qq[r]<ql[i+L-1]) --r;
					qq[++r]=ql[i+L-1];
				}
				if(i>L){
					if(qq[l]==ql[i-1]) ++l;
				}
				ans[i]=qq[l];
			}
			unsigned long long anss=0;
			for(int i=1;i<=n;i++){
				po=ans[i];
				anss^=po*i;
			}
			we(anss);
		}
	}
	return 0;
} 
