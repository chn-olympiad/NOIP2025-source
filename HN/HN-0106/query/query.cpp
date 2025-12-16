#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4+7;
const int Q = 1707;
bool ok=true;
int n,q;
int L[Q],R[Q];
int a[N],sum[N];
int qes[3000][3000];
struct Sub1{
	void Doit(){
		memset(qes,-0x3f,sizeof(qes));
		for(int len=1;len<=n;len++)
			for(int i=1;i<=n-len+1;i++)
				for(int j=i;j<=n-len+1;j++)
					qes[j][len]=max(qes[i][len],sum[i+len-1]-sum[i-1]);
	}
	void solve(int g){
		unsigned long long ans=0;
		int l=L[g],r=R[g];
		for(int i=1;i<=n;i++){
			int res=0;
			cout<<res<<' ';
			for(int j=l;j<=r;j++) res=max(res,qes[i][j]);
			ans^=i*res;
		}cout<<ans<<'\n';
	}
}Subtask1;
struct Sub2{
	void solve(int g){
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int res=LLONG_MIN;
			for(int l=max(i-L[g],1ll);l<=n-L[g]+1;l++){
				int r=l+L[g]-1;
				res=max(res,sum[r]-sum[l-1]);
			}ans^=res*i;
		}cout<<ans<<'\n';
	}
}Subtask2;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++) cin>>L[i]>>R[i];
	for(int i=1;i<=q;i++) if(L[i]!=R[i]) ok=false;
	if(ok){
		for(int i=1;i<=q;i++) Subtask2.solve(i);
	}else{
		Subtask1.Doit();
		for(int i=1;i<=q;i++) Subtask1.solve(i);
	}
	return 0;
}
/*

freopen("query.in","r",stdin);
freopen("query.out","w",stdout);

int st[N][19];
void Init(){
	for(int i=1;i<=n;i++) st[i][0]=a[i];
	for(int j=1;j<=19;j++)
		for(int i=1;i<=n-(1<<j)+1;i++)
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
}
int Get(int l,int r){
	int g=__lg(r-l+1);
	return max(st[l][g],st[r-(1<<g)+1][g]);
}

4 2 4 ‐5 1 1 1 2
*/
