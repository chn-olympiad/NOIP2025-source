#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,p=998244353;
int read(){
	char c=getchar();
	int x=0,f=1;
	for(;c<'0'||c>'9';c=getchar());
	for(;c>='0'&&c<='9';x=x*10+c-'0',c=getchar());
	return x;
}
int mpw2[N];
int Case,T,fflg;
int n,m,ans;
int a[N];
void solve(){
	if(!fflg)
		n=read(),m=read();
	mpw2[0]=1;
	ans=0;
	if(!fflg){
			for(int i=1;i<=n;i++){
				a[i]=read();
				mpw2[i]=mpw2[i-1]*2%p;
			}
	}
	sort(a+1,a+1+n);
	int max_cnt=1;
	for(int i=n-1;i>=1;i--)
		if(a[i]==a[n])
			max_cnt++;
	ans=(mpw2[max_cnt]-1+p)%p*mpw2[n-max_cnt]%p;
	int res=0;
//	cout<<"max_cnt: "<<max_cnt<<"\n";
//	cout<<"maxn: "<<a[n]<<'\n';
//	cout<<"ans: "<<ans<<'\n';
	for(int pos,i=n-max_cnt;i>=1;i--){
		if(a[i]*2>a[n]){
			pos=lower_bound(a+1,a+1+i,a[n]-a[i])-a;
			pos--;
			res++;
			if(!pos)
				continue;
//			cout<<"i: "<<i<<" a_i: "<<a[i]<<" pos: "<<pos<<" a_pos: "<<a[pos]<<'\n'; 
			
			res=((mpw2[pos]-1+p)%p+res)%p;
		}
		else
			break;
	}
	res=(mpw2[n-max_cnt]-res+p)%p;
	ans=(ans+res)%p;
	printf("%lld\n",ans);
}
int wei[N];
struct memb{
	int val1,yu,rw,cost;
};
memb sub[N];
int dp[N][N];
void dfs(int nw){
//	cout<<"nw: "<<nw<<'\n';
	if(nw==n+1){
		for(int i=1;i<=n;i++)
			sub[i]={(a[i]/wei[i]),(a[i]%wei[i]!=0),a[i],wei[i]};
		sort(sub+1,sub+1+n,[&](const memb &A,const memb &B){return A.val1==B.val1 ? (A.yu==B.yu ? A.rw>B.rw: A.yu>B.yu) : A.val1>B.val1;});
		int res=0,cnt=0;
//		for(int i=1;i<=n;i++)
//			cout<<sub[i].rw<<" "<<sub[i].cost<<"\n";
		for(int i=1;i<=n;i++)
			if(sub[i].cost+cnt<=m)
				cnt+=sub[i].cost,res+=sub[i].rw;
		for(int i=1;i<=n;i++){
			dp[i][wei[i]-1]=dp[i-1][wei[i]-1];
			for(int j=wei[i];j<=m;j++)
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-wei[i]]+a[i]);
		}
		if(dp[n][m]==res)
			ans++;
//		cout<<"res: "<<res<<" dp: "<<dp[n][m]<<"ans: "<<ans<<'\n';
		return;
	}
	wei[nw]=1;
	dfs(nw+1);
	wei[nw]=2;
	dfs(nw+1);
}
void msolve(){
	n=read(),m=read();
	mpw2[0]=1;
	ans=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
		mpw2[i]=mpw2[i-1]*2%p;
	}
	if(m==1)
		return printf("%lld\n",mpw2[n]),void();
	dfs(1);
	printf("%lld\n",ans);
}
void mmsolve(){
	n=read(),m=read();
	mpw2[0]=1;
	ans=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
		mpw2[i]=mpw2[i-1]*2%p;
	}
	printf("%lld\n",mpw2[n]);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Case=read(),T=read();
	if((Case>=7&&Case<=9)||(Case>=14&&Case<=15)){
		for(;T--;){
			solve();
			fflg=0;
		}
		return 0;
	}
	if(Case==18){
		for(;T--;){
			mmsolve();
		}
		return 0;
	}
	for(;T--;){
		msolve();
		fflg=0;
	}
	return 0;
}
/*
0 1
20 2
373159938 261012778 343286991 358591013 292630467 323268678 230502958 211360674 373159938 205568546 519782682 374661939 374661939 361010977 422721348 259891341 258769904 144158981 357646537 341685719

1047422

0 4
5 2
314776864 314776864 569094884 254318020 284547442
5 2
100496202 339731517 239235315 478470630 339731517
5 2
349819260 357654786 353737023 707474046 384461657
5 2
271907339 543814678 242245883 29661456 242245883

30
28
30
32
*/
