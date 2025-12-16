#include<bits/stdc++.h>
using namespace std;
#define int long long
void dd(int &ss){
	ss=0;
	char ch=getchar();int ff=1;
	while(ch<'0'||ch>'9'){if(ch=='-')ff=-1;ch=getchar();}
	while('0'<=ch&&ch<='9')ss=ss*10+ch-'0',ch=getchar();
	ss*=ff;
}
const int N=1e5+5;
int n,q,a[N],maxx[3005][15],as[3005][3005],ass[33][N];
unsigned long long ans[N];
int tl[N],dui[N*2],tr[N];
void solvea(){
	for(int i=1;i<=q;++i){
		int l=1,r=0;
		for(int j=tl[i];j<=n+tl[i];++j){
			if(j<=n)
			while(a[dui[r]]-a[dui[r]-tl[i]]<=a[j]-a[j-tl[i]]&&r>=l)--r;
			dui[++r]=j;
			while(j-dui[l]+1>tl[i]&&l<=r)++l;
			ans[j-tl[i]+1]=a[dui[l]]-a[dui[l]-tl[i]];
		}
		unsigned long long anss=0;
		for(int j=1;j<=n;++j)
		anss^=1ull*ans[j]*j;
		cout<<anss<<'\n';
	}
}
unsigned long long qqq(int l,int r){
	int t=log(r-l+1)/log(2);
	return max(maxx[l][t],maxx[r-(1<<t)+1][t]);
}
void solveb(){
	for(int i=1;i<=n;++i){
		int l=1,r=0;
		for(int j=i;j<=n+i;++j){
			if(j<=n)
			while(a[dui[r]]-a[dui[r]-i]<=a[j]-a[j-i]&&r>=l)--r;
			dui[++r]=j;
			while(j-dui[l]+1>i&&l<=r)++l;
			as[i][j-i+1]=a[dui[l]]-a[dui[l]-i];
		}
	}
	for(int i=1;i<=n;++i){
		for(int j=1;j<=n;++j)
		maxx[j][0]=as[j][i];
		for(int j=1;j<=12;++j)
		for(int k=1;k+(1<<j)-1<=n;++k)
		maxx[k][j]=max(maxx[k][j-1],maxx[k+(1<<(j-1))][j-1]);
		for(int j=1;j<=q;++j){
			ans[j]^=1ull*i*qqq(tl[j],tr[j]);
		}
		
	}
	for(int i=1;i<=q;++i)
	cout<<ans[i]<<'\n';
}
void solvec(){
	for(int i=1;i<=32;++i){
		int l=1,r=0;
		for(int j=i;j<=n+i;++j){
			if(j<=n)
			while(a[dui[r]]-a[dui[r]-i]<=a[j]-a[j-i]&&r>=l)--r;
			dui[++r]=j;
			while(j-dui[l]+1>i&&l<=r)++l;
			ass[i][j-i+1]=a[dui[l]]-a[dui[l]-i];
		}
	}
	for(int i=1;i<=n;++i){
		for(int j=1;j<=32;++j)
		maxx[j][0]=ass[j][i];
		for(int j=1;j<=12;++j)
		for(int k=1;k+(1<<j)-1<=32;++k)
		maxx[k][j]=max(maxx[k][j-1],maxx[k+(1<<(j-1))][j-1]);
		for(int j=1;j<=q;++j){
			ans[j]^=1ull*i*qqq(tl[j],tr[j]);
		}
	}
	for(int i=1;i<=q;++i)
	cout<<ans[i]<<'\n';
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	dd(n);
	for(int i=1;i<=n;++i)dd(a[i]),a[i]+=a[i-1];
	dd(q);
	int op=0;
	for(int i=1;i<=q;++i){
		dd(tl[i]),dd(tr[i]);
		if(tr[i]!=tl[i])op=1;
	}
	if(!op){
		solvea();
		return 0;
	}
	if(n<=3000){
		solveb();
		return 0;
	}
	solvec();
}
