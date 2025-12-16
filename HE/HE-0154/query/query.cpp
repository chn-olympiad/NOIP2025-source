#include<iostream>
#include<cstring>
#define int long long
using namespace std;
const int N=5e4+5,Q=1050;
int n,q,a[N],L,R,idl,idr;
__int128 ans,maxn[N];
inline void write(__int128 x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		idl=idr=ans=0;
		memset(maxn,0,sizeof(maxn));
		cin>>L>>R;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(r-l+1>=L&&r-l+1<=R){
					__int128 sum=0;
					for(int i=l;i<=r;i++) sum+=a[i];
					for(int i=l;i<=r;i++) maxn[i]=max(maxn[i],sum);
				}
			}
		}
		for(__int128 i=1;i<=n;i++){
			ans^=(i*maxn[i]);
		}
		write(ans);
		putchar('\n');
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
