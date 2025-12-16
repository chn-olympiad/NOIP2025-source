#define allLL
#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define LL long long
#define ULL unsigned LL
#ifdef allLL
#define int LL
const int INF=(1e18);
#else
const int INF=(1e9);
#endif
template<typename T>T Max(T x,T y){return (x<y?y:x);}
template<typename T>T Min(T x,T y){return (x<y?x:y);}
template<typename T>T Abs(T x){return (x<0?-x:x);}
template<typename T>void read(T&x){x=0;char c=getchar();T fh=1;
while(c<'0'||'9'<c){if(c=='-'){fh=-1;}c=getchar();}
while('/'<c&&c<':'){x=x*10+(c^'0');c=getchar();}x*=fh;}
template<typename T>void write(T x){
if(x<0){x=-x;putchar('-');}if(x>9){write(x/10);}
putchar('0'+(x%10));}
int n;
int a[N];
int lg[N];
int tr[3][N];
void pt(int l,int r){
//	int val=a[r]-a[l-1];
//	int k=lg[r-l+1];
//	tr[k][l]=Max(tr[k][l],val);
//	tr[k][r-(1<<k)+1]=Max(tr[k][r-(1<<k)+1],val);
//	cout<<l<<','<<r<<":::";
//	cout<<k<<","<<l<<"::\n";
}
void solve(){
//	for(int i=16;i>=0;i--){
//		for(int j=1;j+(1<<i)<=n;j++){
//			tr[i][j]=Max(tr[i][j],Max(tr[i+1][j],tr[i+1][j+(1<<i)]));
//		}
//	}
	__int128 ans=0;
	__int128 Md=1;
	for(int i=1;i<=64;i++)Md<<=1;
	for(int i=1;i<=n;i++){
//		cout<<i<<"::"<<tr[0][i]<<"::\n";
		__int128 x=i;
		x=(x*tr[0][i]%Md+Md)%Md;
		ans^=x;
	}
	write(ans);
	puts("");
}
#undef int
int main(){
#ifdef allLL
#define int LL
#endif
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++)read(a[i]),a[i]+=a[i-1];
	for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	int q;
	read(q);
	for(int ijk=1;ijk<=q;ijk++){
		for(int i=17;i>=0;i--){
			for(int j=0;j<=n+n;j++){
				tr[i][j]=-INF;
			}
		}
		int ll,rr;
		read(ll);
		read(rr);
		for(int i=1;i<=n;i++){
			for(int j=i+ll-1;j<=i+rr-1;j++){
				for(int k=i;k<=j;k++){
					tr[0][k]=Max(tr[0][k],a[j]-a[i-1]);
				}
//				pt(i,j);
			}
		}
		solve();
	}
	return 0;
#undef int
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

