#include<bits/stdc++.h>
using namespace std;
const int Maxn=3e3+10;
const unsigned long long mod=1<<64;
struct node{int x,y;}b[Maxn];
int n,q,a[Maxn],f[Maxn][Maxn],l,i,j,L,R; 
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(i=1;i<=n;i++) cin>>a[i];
	for(l=1;l<=n;l++){
		int h=1,t=0;
		int sum=0;
		for(i=1;i<=l;i++){
			sum+=a[i];
		}
		b[++t].x=1,b[t].y=sum;
		f[1][l]=sum;
		for(i=2;i<=n;i++){
			while(b[h].x+l-1<i&&h<=t) h++;
			if(i+l-1<=n){
				sum-=a[i-1]; sum+=a[i+l-1];
				while(t>=h&&sum>=b[t].y) t--;
				b[++t].x=i,b[t].y=sum;
			}
			f[i][l]=b[h].y;
		}
	}
	cin>>q;
	while(q--){
		cin>>L>>R; 
		unsigned long long ans;
		for(i=1;i<=n;i++){
			int mx=-1e9;
			for(j=L;j<=R;j++)
			mx=max(mx,f[i][j]);
			if(i==1) ans=i*mx;
			else ans=ans^(i*mx);
		}
		while(ans<0) ans+=mod;
		cout<<ans<<endl;
	} 
	return 0;
}
