#include<bits/stdc++.h>
using namespace std;
int n,q;
int a[1000010];
unsigned long long ans[1000010];
int fa[1000010],siz[1000010],R[1000010];
int getfa(int x){
	if(fa[x]==x) return x;
	return fa[x]=getfa(fa[x]);
}
void merge(int x,int y){
	int fx=getfa(x),fy=getfa(y);
	if(fx!=fy){
		if(siz[fx]<siz[fy]) swap(fx,fy);
		siz[fx]+=siz[fy],R[fx]=max(R[fx],R[fy]),fa[fy]=fx;
	}
}
pair<long long,pair<int,int> > seg[1000010];
int cnt;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n+1;i++) fa[i]=i,siz[i]=1,R[i]=i;
		if(q*(r-l+1)<=100000000){
			long long now=0;
			cnt=0;
			for(int i=1;i<=n;i++){
				now=0;
				for(int j=i;j-i+1<=r&&j<=n;j++){
					now+=a[j];
					if(j-i+1>=l) seg[++cnt]={now,{i,j}};
				}
				sort(seg+1,seg+cnt+1);
				for(int j=1;j<=cnt;j++){
					for(int k=seg[j].second.first;k<=seg[j].second.second;k++){
						ans[k]=seg[j].first;
						merge(k,k+1);
					}
				}
			}
			unsigned long long Ans=0;
			for(int j=1;j<=n;j++) Ans=Ans^(1ull*j*ans[j]);
			cout<<Ans<<'\n';
		}
		else{
			if(l==r){
				
			}
		}
	}
}
