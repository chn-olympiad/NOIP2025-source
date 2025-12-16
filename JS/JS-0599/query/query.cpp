#include<bits/stdc++.h>
#define N 3005
#define ll long long
using namespace std;
int s[N][N];
int n,a[N];
void solve(){
	int q;scanf("%d",&q);
	while(q--){
		int l,r;scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++){
			int ss=0;
			for(int j=i;j<=n;j++){
				ss+=a[j];
				if(l<=j-i+1&&j-i+1<=r)s[i][j]=ss;
				else s[i][j]=-1e9;
			}
		}for(int i=1;i<=n;i++)for(int j=n;j>=i+1;j--){
			s[i][j-1]=max(s[i][j-1],s[i][j]);
			s[i+1][j]=max(s[i+1][j],s[i][j]);
		}unsigned ll ans=0;
		for(int i=1;i<=n;i++)ans=ans^(1LL*i*s[i][i]);
		printf("%llu\n",ans);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	solve();
	return 0;
}