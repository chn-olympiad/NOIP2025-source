#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
#define N 50014
#define Q 1030
ll a[N];
struct que {
	int l,r;
}q[Q];
ll sum[N],summ[N];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	sum[0]=0;
	for(int i=1;i<=n;i++) sum[i]=a[i]+sum[i-1];
	//for(int i=1;i<=n;i++) cout<<sum[i]<<" ";
	//cout<<"\n";
	//for(int i=1;i<=n;i++) summ[i]=sum[i]+summ[i-1];
	//bool spe1=true,spe2=true;
	int nq;
	cin>>nq;
	for(int i=1;i<=nq;i++) {
		cin>>q[i].l>>q[i].r;
		//if(q[i].l!=q[i].r) spe1=false;
		//if(q[i].r>32) spe2=false;
		ull ans=0;
		for(int j=1;j<=n;j++) {//包含j 
			ll ans2=-(1LL<<60);
			for(int k=q[i].l;k<=q[i].r;k++) {//区间长度为k 
				for(int m=max(1,j-k+1);m<=min(j,n-k+1);m++) {
					ans2=max(ans2,sum[m+k-1]-sum[m-1]);
				}
			}
			ull tmp=ans2;
			tmp*=j;
			ans^=tmp;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
