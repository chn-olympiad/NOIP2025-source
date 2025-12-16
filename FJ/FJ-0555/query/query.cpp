#include<bits/stdc++.h>
#define ll long long
using namespace std;
template <typename T>
inline void read(T &sss){
	sss=0;char ccc=getchar();bool ooo=0;
	for(;!isdigit(ccc);ccc=getchar())
		if(ccc=='-') ooo=1;
	for(;isdigit(ccc);ccc=getchar())
		sss=(sss<<3)+(sss<<1)+ccc-'0';
	sss=ooo?-sss:sss;
}
const int N=5e4+10;
int t[N*20];
int n,q;
ll ans[N],a[N];
long long k,ans2;
void A(int l,int r,int k){
	if(l==r){
		t[k]=a[l];
		return ;}
	int mid=(l+r)>>1;
	A(l,mid,k<<1);
	A(mid+1,r,k<<1|1);
	t[k]=t[k<<1]+t[k<<1|1];
	return ;
}
ll B(int l,int r,int k,int L,int R){
	if(L<=l&&r<=R)
		return t[k];
	int mid=(l+r)>>1;
	ll s1=0;
	if(L<=mid)
		s1+=B(l,mid,k<<1,L,R);
	if(mid<R)
		s1+=B(mid+1,r,k<<1|1,L,R);
	return s1;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++)
		read(a[i]);
	A(1,n,1);
	read(q);
	for(int i=1;i<=q;i++){
		int L,R;
		read(L),read(R);
		ans2=0;
		for(int j=1;j<=n;j++)
			ans[j]=-1e18-10;
		for(int len=L;len<=R;len++)
			for(int l=1,r=l+len-1;r<=n;l++,r++)
				for(int j=l;j<=r;j++)
					ans[j]=max(ans[j],B(1,n,1,l,r)); 
		for(int j=1;j<=n;j++){
			k=j*ans[j];
			ans2^=k;}
		cout<<ans2<<endl;
	}
	return 0;
}
