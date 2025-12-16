#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=3001,M=5e4+10,K=33,C=19000001;
const long long inf=-1e18;
int f[N][N],w[M][K];
long long tr[C];
int rot[M],sonl[C],sonr[C];
int asl[M],asr[M]; long long a[M],sum[M],ss[M],anss[M];
int n,o,q,maxn,stk[M];
void make(int x,int y,int l,int r,int op)
{
	if(l==r){
		if(op==0) tr[x]=f[y][l];
		else tr[x]=w[y][l];
		return ;
	}
	int mid=(l+r)>>1;
	q++; sonl[x]=q; q++; sonr[x]=q;
	make(sonl[x],y,l,mid,op); make(sonr[x],y,mid+1,r,op);
	tr[x]=max(tr[sonl[x]],tr[sonr[x]]);
	return ;
}
long long qry(int x,int l,int r,int L,int R)
{
	if(l>R||r<L||l>r||L>R) return inf;
	if(L<=l&&r<=R) return tr[x];
	int mid=(l+r)>>1;
	return max(qry(sonl[x],l,mid,L,R),qry(sonr[x],mid+1,r,L,R));
}
bool check1()
{
	for(int i=1;i<=o;i++){
		if(asl[i]!=asr[i]) return false;
	}
	return true;
}
void solv(int k)
{
	for(int i=1;i<=n;i++){
		anss[i]=inf; stk[i]=0;
		if(i<=n-k+1) ss[i]=sum[i+k-1]-sum[i-1];
	}
	int lt=1,rt=0;
	for(int i=1;i<=n;i++){
		while(lt<=rt&&stk[lt]<=i-k) stk[lt]=0,lt++;
		if(i<=n-k+1){
			while(lt<=rt&&ss[stk[rt]]<=ss[i]) stk[rt]=0,rt--;
			stk[++rt]=i;
		}
		anss[i]=ss[stk[lt]];
//		cout<<anss[i]<<" ";
	}
//	cout<<endl;
	return ;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&o);
	for(int i=1;i<=o;i++){
		scanf("%d%d",&asl[i],&asr[i]);
		maxn=max(maxn,asr[i]);
	}
	if(check1()){
		for(int i=1;i<=o;i++){
			solv(asl[i]); ull ans=0;
			for(int j=1;j<=n;j++){
				ans=ans^((ull)j*anss[j]);
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	for(int i=1;i<=maxn;i++){
		solv(i);
		for(int j=1;j<=n;j++){
			if(n<=3000) f[j][i]=anss[j];
			else w[j][i]=anss[j];
		}
	}
	for(int i=1;i<=n;i++){
		int op=0; if(n>3000) op=1;
		q++; rot[i]=q; make(rot[i],i,1,maxn,op);
	}
	for(int i=1;i<=o;i++){
		ull ans=0;
		for(int j=1;j<=n;j++){
			long long xx=qry(rot[j],1,maxn,asl[i],asr[i]);
			ans=ans^((ull)j*xx);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
