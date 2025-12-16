#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[114514],sum[114514];
long long tag[814514],s[814514],li[814514],ri[814514];
#define ls(i) ((i)<<1)
#define rs(i) (ls(i)|1)
inline void pushdown(int i){
	tag[ls(i)]=max(tag[ls(i)],tag[i]);
	tag[rs(i)]=max(tag[rs(i)],tag[i]);
	s[i]=max(s[i],tag[i]);
	tag[i]=-1e18;
}
void build(int i,int l,int r){
	li[i]=l,ri[i]=r,s[i]=-1e18,tag[i]=-1e18;
	if(l==r)return;
	int m=(l+r)>>1;
	build(ls(i),l,m);
	build(rs(i),m+1,r);
}
void clear(int i){
	s[i]=-1e18,tag[i]=-1e18;
	if(li[i]==ri[i])return;
	clear(ls(i));
	clear(rs(i));
}
void maxd(int i,int l,int r,int x){
	if(tag[i])pushdown(i);
	if(l==li[i]&&r==ri[i]){
		tag[i]=x;
		pushdown(i);
		return;
	}
	int m=ri[ls(i)];
	if(l<=m)maxd(ls(i),l,min(m,r),x);
	if(r>m)maxd(rs(i),max(l,m+1),r,x);
	pushdown(ls(i)),pushdown(rs(i));
	s[i]=max(s[ls(i)],s[rs(i)]);
}
int query(int i,int x){
	if(tag[i])pushdown(i);
	if(li[i]==ri[i]){
		return s[i];
	} 
	int m=ri[ls(i)];
	if(x<=m)return query(ls(i),x);
	else return query(rs(i),x);
}
main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	build(1,1,n);
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		clear(1);
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			for(int k=j;k<=n;k++){
				if(k-j+1>r||k-j+1<l)continue;
				maxd(1,j,k,sum[k]-sum[j-1]);
			}
		}
		for(unsigned long long i=1;i<=n;i++){
			ans=(ans^(i*query(1,i)));
//			cout<<query(1,i)<<" ";
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
[75,100] + 16 + 8 + 5?
 
Do Better Next Year.

I'm just Grade 9 :)

Things may not as good as your think.

You only need to try your best, that's all.
*/
