#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int MAXN=5e4+10;
const long long INF=0x3f3f3f3f,INFLL=0x3f3f3f3f3f3f3f3fll;
int n,q,a[MAXN],s[MAXN],lg[MAXN],st[MAXN][30],L,R;
ull ans;
int query(int l,int r){
	int s=lg[r-l+1];
	return max(st[l][s],st[r-(1<<s)+1][s]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cin.tie(0);
	cin>>n;
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		st[i][0]=s[i]=s[i-1]+a[i];
	}
	for(int j=1;j<=lg[n];j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]); 
	cin>>q;
	for(int _=1;_<=q;_++){
		cin>>L>>R;
		ans=0;
		for(int i=1,tmp;i<=n;i++){
			tmp=-INFLL;
			for(int l=0,ll,rr;l<i;l++){
				ll=max(i,l+L),rr=min(n,l+R);
				if(ll<=rr){
//					cout<<i<<" "<<l<<" "<<ll<<" "<<rr<<endl;
					tmp=max(tmp,query(ll,rr)-s[l]);
				}
			}
			ans^=(ull)(tmp*i);
//			cout<<tmp<<endl;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
