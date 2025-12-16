#include<bits/stdc++.h>
#define N 50005 
#define int long long
using namespace std;
int n,q,x,y,st[22][N],lg[N],a[N],s[N];
int qu(int x,int y){
	int g=1e18;
	if(y<0) return 1e17;
	if(x<=0) x=1,g=0;
	if(x>y) return 0;
	int h=lg[y-x+1];
	return min({g,st[h][x],st[h][y-(1<<h)+1]});
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	lg[0]=-1;
	for(int i=1;i<N-1;i++) lg[i]=lg[i/2]+1; 
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i],st[0][i]=s[i];
	for(int i=1;i<=lg[n];i++){
		for(int j=1;j+(1<<i)-1<=n;j++) st[i][j]=min(st[i-1][j],st[i-1][j+(1<<i-1)]);
	}
	cin>>q;
	while(q--){
		unsigned long long ans=0;
		cin>>x>>y;
		int len=y-x+1;
		for(int i=1;i<=n;i++){
			int an=-1e17; 
			for(int j=min(i+y-1,n);j>=i;j--){
				an=max(an,s[j]-qu(j-y,min(i-1,j-x)));
			}
			cout<<an<<" ";
			ans^=i*an;
		}
		cout<<ans<<"\n";
	}
	return 0;
} /*
4
2 4 -5 1
3
1 2
3 4
1 4
*/ 
