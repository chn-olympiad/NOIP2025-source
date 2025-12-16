#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],Q,sum[50005],p[100005][21],lg[50005],ans[50005];
unsigned long long lans;
struct node{
	int l,r;
}q[1100];
int ask(int l,int r){
	int len=lg[r-l+1];
	return max(p[l][len],p[r-(1<<len)+1][len]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	lg[1]=0;
	for(int i=2;i<=n;i++){
		lg[i]=lg[i/2]+1;
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=lg[n];j++){
			p[i][j]=-1e18;
		}
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		p[i][0]=sum[i];
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i<=n;i++){
			p[i][j]=max(p[i][j-1],p[i+(1<<(j-1))][j-1]);
		}
	}
	cin>>Q;
	for(int i=1;i<=Q;i++){
		cin>>q[i].l>>q[i].r;
	}
//	if(n<=3000&&q<=50){
		for(int now=1;now<=Q;now++){
			int l=q[now].l,r=q[now].r;
			for(int i=1;i<=n;i++){
				int res=-1e18;
				for(int j=i;j>=max((int)1,i-r+1);j--){
					int kl=j+l-1,kr=j+r-1;
					kr=min(kr,n);
					kl=max(kl,i);
					if(kl>kr||kr<i){
						continue;
					}
//					cout<<i<<" "<<j<<" "<<kl<<" "<<kr<<"\n";
					res=max(res,ask(kl,kr)-sum[j-1]);
//					cout<<kl<<' '<<kr<<' '<<ask(kl,kr)<<"\n";
				}
				ans[i]=res;
//				cout<<ans[i]<<" ";
			}
			lans=0;
			for(int i=1;i<=n;i++){
				lans^=(unsigned long long)ans[i]*(unsigned long long)i;
			}
			cout<<lans<<"\n";
		}
		return 0;
//	}
	
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

18446744073709551603
8
4
*/