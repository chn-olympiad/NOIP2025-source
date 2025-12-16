#include  <bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ft first
#define sd second
using namespace std;
const int N=1e5+5;
const int mod=LONG_LONG_MAX;
const int inf=0x3f3f3f3f;
inline int read(){
	char ch=getchar();
	int f=1,s=0;
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=(s<<1)+(s<<3)+(ch-'0');
		ch=getchar();
	}
	return f*s;
}
int n,q,a[N],s[N];
struct node{
	int l,r,mxx;
}t[N];
void pushup(int x){
	t[x].mxx=max(t[x*2].mxx,t[x*2+1].mxx);
}
void build(int x,int l,int r){
	if(l==r){
		t[x].mxx=s[l];
		return ;
	} 
	int mid=(l+r)>>1;
	build(x*2,l,mid);
	build(x*2+1,mid+1,r);
	pushup(x); 
}
int query(int x,int l,int r,int ql,int qr){
	int ans=-inf;
	int mid=(l+r)>>1;
//	cout<<x<<' '<<l<<' '<<r<<'\n';
	if(ql<=l&&r<=qr){
		return t[x].mxx;
	}
	else if(l<ql){
		ans=max(ans,query(x*2+1,mid+1,r,ql,qr));
	} 
	else if(r>qr){
		ans=max(ans,query(x*2,l,mid,ql,qr));
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	} 
//	build(1,1,n);
	q=read();
	while(q--){
		int L=read(),R=read();
		int Ans=0;
		for(int i=1;i<=n;i++){
			int k=0;
			for(int l=1;l<=i;l++){
				//R¡Ê[i,l+R-1]
				//max(s[R]-s[i])
				if(l+R<i)continue;
				for(int r=max(i,l+L-1);r<=min(n,l+R-1);r++){
					k=max(k,s[r]-s[l-1]);
				}
			}
			Ans=(Ans^((i*k)%mod));
		}
		printf("%lld\n",Ans);		
	}   
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
