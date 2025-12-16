#include<bits/stdc++.h>
using namespace std;
#define N 50005
#define ll long long
#define ull unsigned long long
int n,m,bl[N],L[N],R[N];
ll a[N];
ull ans[N];
vector<int> qry[N];
int q[N],l,r;
void sol1(){
	for(int i=1;i<=m;i++)qry[L[i]].push_back(i);
	for(int len=1;len<=n;len++)if(bl[len]){
		l=1,r=0;
		ull sum=0;
		for(int i=1;i<=n;i++){
			for(;l<=r&&q[l]<i;++l);
			if(i+len-1<=n){
				for(;l<=r&&a[q[r]]-a[q[r]-len]<a[i+len-1]-a[i-1];--r);
				q[++r]=i+len-1;
			}
			sum^=1ull*i*(ull)(a[q[l]]-a[q[l]-len]);
		}
		for(int id:qry[len])ans[id]=sum;
	}
	for(int i=1;i<=m;i++)
		printf("%llu\n",ans[i]);
}
ll now[N];
vector<ll> val[N];
vector<int> qry2[40][40];
void sol2(){
	for(int i=1;i<=32;i++)val[i].resize(n+1,-1e18);
	for(int len=1;len<=32;len++){
		l=1,r=0;
		for(int i=1;i<=n;i++){
			for(;l<=r&&q[l]<i;++l);
			if(i+len-1<=n){
				for(;l<=r&&a[q[r]]-a[q[r]-len]<a[i+len-1]-a[i-1];--r);
				q[++r]=i+len-1;
			}
			val[len][i]=max(val[len][i],a[q[l]]-a[q[l]-len]);
		}
	}
	for(int i=1;i<=m;i++)qry2[L[i]][R[i]].push_back(i);
	for(int l=1;l<=32;l++){
		for(int i=1;i<=n;i++)now[i]=-1e18;
		for(int r=l;r<=32;r++){
			ull sum=0;
			for(int i=1;i<=n;i++)now[i]=max(now[i],val[r][i]),sum^=1ull*i*(ull)(now[i]);
			for(int id:qry2[l][r])ans[id]=sum;
		}
	}
	for(int i=1;i<=m;i++)
		printf("%llu\n",ans[i]);
}
int lsh[N],tot;
void sol3(){
	lsh[++tot]=1;
	for(int i=1;i<=m;i++)lsh[++tot]=L[i],lsh[++tot]=R[i]+1;
	sort(lsh+1,lsh+1+tot);
	tot=unique(lsh+1,lsh+1+tot)-lsh-1;
	for(int i=1;i<=m;i++){
		L[i]=lower_bound(lsh+1,lsh+1+tot,L[i])-lsh;
		R[i]=lower_bound(lsh+1,lsh+1+tot,R[i]+1)-lsh;
	}
	for(int i=1;i<=tot;i++)val[i].resize(n+1,-1e18);
	for(int len=1;len<=n;len++){
		int id=upper_bound(lsh+1,lsh+1+tot,len)-lsh-1;
		l=1,r=0;
		for(int i=1;i<=n;i++){
			for(;l<=r&&q[l]<i;++l);
			if(i+len-1<=n){
				for(;l<=r&&a[q[r]]-a[q[r]-len]<a[i+len-1]-a[i-1];--r);
				q[++r]=i+len-1;
			}
			val[id][i]=max(val[id][i],a[q[l]]-a[q[l]-len]);
		}
	}
	for(int i=1;i<=m;i++){
		for(int i=1;i<=n;i++)now[i]=-1e18;
		for(int j=L[i];j<R[i];j++)
			for(int k=1;k<=n;k++)
				now[k]=max(now[k],val[j][k]);
		ull sum=0;
		for(int i=1;i<=n;i++)sum^=1ull*i*(ull)now[i];
		printf("%llu\n",sum);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]+=a[i-1];
	scanf("%d",&m);
	for(int i=1;i<=m;i++){
		scanf("%d%d",&L[i],&R[i]);
		for(int j=L[i];j<=R[i];j++)bl[j]=1;
	}
	bool f=true;
	for(int i=1;i<=m;i++)f&=L[i]==R[i];
	int mx=0;
	for(int i=1;i<=m;i++)mx=max(mx,R[i]);
	if(f)sol1();
	else if(mx<=32)sol2();
	else sol3();
}
