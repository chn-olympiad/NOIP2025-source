#include<bits/stdc++.h>
using namespace std;
int n,q,a[50505<<2],c[50505],f[505][505],d[50505];
void pushup(int t){
	a[t]=min(a[t<<1],a[t<<1|1]);
}
void build(int t,int l,int r){
	if(l==r){
		a[t]=c[l];return;
	}int mid=(l+r)>>1;
	build(t<<1,l,mid);
	build(t<<1|1,mid+1,r);
	pushup(t);
}int query(int t,int l,int r,int L,int R){
	if(L<=l&&r<=R)return a[t];
	int mid=(l+r)>>1,ans=1e9;
	if(mid>=L)ans=min(ans,query(t<<1,l,mid,L,R));
	if(mid<R)ans=min(ans,query(t<<1|1,mid+1,r,L,R));
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",c+i),c[i]+=c[i-1];
	build(1,0,n);
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		int l0,r0;scanf("%d%d",&l0,&r0);
		unsigned long long res=0;
		for(int i0=1;i0<=n;i0++){
			int ans=-1e9;
			for(int j=i0;j<=min(i0+r0-1,n);j++){
				int lb=j-r0,rb=j-l0;
				if(rb<0)continue;
				if(lb<0)lb=0;
				if(rb>=i0)rb=i0-1;
				ans=max(ans,c[j]-query(1,0,n,lb,rb));
			}
			res^=(unsigned long long)(1ull*ans*i0);
			//cout<<ans<<' ';
		}cout<<res<<endl;
	}
	return 0;
}

