#include<bits/stdc++.h>
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define vec vector
#define il inline
#define ll long long
#define ull unsigned long long
#define lwz lower_bound
#define lowbit(x) (x&(-x))
using namespace std;
const int N=5e4+5;
int n,q,pw[N];
ll st[N][20],a[N];
ll qu(int l,int r){
	if(l>r)return -1e17;
	int k=pw[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
il void work(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)st[i][0]=st[i-1][0]+a[i];
	pw[1]=0;
	for(int i=2;i<=n;i++)pw[i]=pw[i/2]+1;
	for(int j=1;j<=pw[n];j++){
		for(int i=1;i+(1<<(j))-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll res=-1e18;
			for(int L=max(i-r+1,1);L<=i;L++){
				int Rl=max(L+l-1,i),RR=min(L+r-1,n);
				if(RR<i||Rl>n)continue;
				res=max(res,qu(Rl,RR)-st[L-1][0]);
			}
			ans^=((ull)i*res);
		}
		cout<<ans<<'\n';
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int TTT=1;;
	while(TTT--)work();
	return 0;
} 
