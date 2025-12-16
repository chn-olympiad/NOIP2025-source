#include<bits/stdc++.h>
using namespace std;
#define MAXN 3010
#define ll long long
#define ull unsigned long long
const int N=3010;
int n,m,a[50010];
ll sum[50010],f[N][N],val[50010],g[50010];
ll st[N][N][18];
int q[50010],head,tail;
void init(int k){
	for(int i=1;i<=n;i++)
		st[k][i][0]=f[k][i];
	for(int j=1;j<=16;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			st[k][i][j]=max(st[k][i][j-1],st[k][i+(1<<(j-1))][j-1]);
}
ll query(int k,int l,int r){
	int len=log(r-l+1)/log(2);
	return max(st[k][l][len],st[k][r-(1<<len)+1][len]);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	if(n<=3010){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n-i+1;j++)
				val[j]=sum[j+i-1]-sum[j-1];
			head=1,tail=0;
			for(int j=1;j<=n;j++){
				if(j<=n-i+1){
					while(head<=tail&&val[j]>val[q[tail]])
						tail--;
					q[++tail]=j;
				}
				while(head<=tail&&q[head]<=j-i)
					head++;
				f[j][i]=val[q[head]];
			}
		}
		for(int i=1;i<=n;i++)
			init(i);
	}
	cin>>m;
	while(m--){
		int l,r;
		cin>>l>>r;
		if(l==r){
			int i=l;
			for(int j=1;j<=n-i+1;j++)
				val[j]=sum[j+i-1]-sum[j-1];
			head=1,tail=0;
			for(int j=1;j<=n;j++){
				if(j<=n-i+1){
					while(head<=tail&&val[j]>val[q[tail]])
						tail--;
					q[++tail]=j;
				}
				while(head<=tail&&q[head]<=j-i)
					head++;
				g[i]=val[q[head]];
			}
			ull ans=0;
			for(int p=1;p<=n;p++)
				ans^=1ull*g[p]*p;
			cout<<ans<<"\n";
			continue;
		}
		ull ans=0;
		for(int i=1;i<=n;i++)
			ans^=1ull*query(i,l,r)*i;
		cout<<ans<<"\n";
	}
	return 0;
}
