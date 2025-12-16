#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=5e4+2;
int a[N],n;
ll st[18][N];
int lg[N];

inline ll gmx(int l,int r){
	int g=lg[r-l+1];
	return max(st[g][l],st[g][r-(1<<g)+1]);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(0);
	cin>>n;
	for(int i=0;i<n;i++)cin>>a[i];
	
	st[0][0]=a[0];
	for(int i=1;i<n;i++)st[0][i]=st[0][i-1]+a[i];
	lg[1]=0;
	for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
	for(int k=1;k<=lg[n];k++){
		int l=1<<k,ho=l/2;
		for(int i=0;i+l<=n;i++){
			st[k][i]=max(st[k-1][i],st[k-1][i+ho]);
		}
	}
	int q;cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		unsigned ll res=0;
		for(int i=0;i<n;i++){
			ll ans=-0x3f3f3f3f3f3f3f3fll;
			for(int s=max(0,i-r+1);s<=i;s++){
				int lp=max(i,s+l-1),rp=min(n-1,s+r-1);
				if(lp>rp)break;
				if(s==0)ans=max(ans,gmx( lp,rp ));
				else ans=max(ans,gmx( lp,rp )-st[0][s-1]);
			}
			res^=(unsigned ll)((unsigned ll)(i+1)*(unsigned ll)ans);
		}
		cout<<res<<'\n';
	}
	cout<<flush;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

