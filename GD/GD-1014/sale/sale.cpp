#include<bits/stdc++.h>
#define i128 __int128
#define ull unsigned long long
#define ll long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define fd(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define pb push_back
#define mem(a,b) memset(a,b,sizeof a)
using namespace std;
inline void cmax(int&x,int y){x=x>y?x:y;}
inline void cmin(int&x,int y){x=x<y?x:y;}
const int mod=998244353;
inline int fplus(int x,int y){return x+y-(x+y>=mod?mod:0);}
inline int fminus(int x,int y){return x-y+(x-y<0?mod:0);}
inline void cplus(int&x,int y){x=fplus(x,y);}
inline void cminus(int&x,int y){x=fminus(x,y);}
inline int qp(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod,y>>=1;
	}
	return ans;
}
int pw[5005],qwq[5005][5005],n,m,a[5005],f[5005];
inline int C(int x,int y){
	if(x>y||x<0||y<0)return 0;
	return qwq[y][x];
}
void solve(){
	cin>>n>>m;
	fo(i,1,n)cin>>a[i];
	sort(a+1,a+1+n);
	int ans=pw[n];
	fo(i,1,n){
		int l=0;
		fd(j,i-1,1)if(a[i]<2*a[j]){
			while(l<j&&a[l+1]+a[j]<a[i])l++;
			cmin(l,j-1);
			if(a[l]+a[j]>=a[i])continue;
			int tmp=C(2*n-i-j-m+1,n-j-1);
			if(!tmp)continue;
			cminus(ans,1ll*pw[l]*tmp%mod);
//			cout<<l<<' '<<j<<' '<<i<<' '<<tmp<<' '<<pw[l]*tmp%mod<<'\n';
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	pw[0]=qwq[0][0]=1;
	fo(i,1,5e3)fo(j,0,i){
		if(i>j)cplus(qwq[i][j],qwq[i-1][j]);
		if(j)cplus(qwq[i][j],qwq[i-1][j-1]);
	}
	fo(i,1,5e3)pw[i]=fplus(pw[i-1],pw[i-1]);
	int c,T=1;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
/*
0 1
3 2
1 3 5

*/
