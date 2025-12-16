//
#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define rop(i,a,b) for(int i=a;i<b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define por(i,a,b) for(int i=a;i>b;i--)
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef long double ld;
using namespace std;
int n,q,a[50005],l,r,lg[50005],b[50005],qzh[50005],st[50005][25];
ull ans;
int query(int l,int r){
	return max(st[l][lg[r-l+1]],st[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
	}
	lg[1]=1;
	rep(i,2,n)
		lg[i]=lg[i>>1]+1;
	cin>>q;
	rep(i,1,q){
		cin>>l>>r;
//		if(l==r){
//			memset(st,0,sizeof(st));
//			rep(i,1,n){
//				int j=i+l-1;
//				if(j>n)
//					break;
//				st[i][0]=qzh[j]-qzh[i-1];
//			}
//			rep(j,1,16)
//				rep(i,1,n-(1<<j)+1)
//					st[i][j]=max(st[i][j-1],st[i+(1<<j)][j-1]);
//			rep(i,1,n)
//				b[i]=query(i-l+1,i);
//			rep(i,1,n)
//				ans^=(ull(i*b[i]));
//			cout<<ans<<endl;
//			continue;
//		}
		rep(i,1,n)
			b[i]=-0x3f3f3f3f3f3f3f3f;
		rep(i,1,n)
			rep(j,i+l-1,i+r-1)
				rep(k,i,j)
					b[k]=max(b[k],qzh[j]-qzh[i-1]);
		ans=0;
		rep(i,1,n)
			ans^=(ull(ull(i)*ull(b[i])));
		cout<<ans<<endl;
	}
	return 0;
}
/*

*/

