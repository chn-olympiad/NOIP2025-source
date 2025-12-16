#include<bits/stdc++.h>
#define int long long
#define us unsigned
#define po(x) (1ll<<x)
using namespace std;
int n,a[50010],st[50010][20];
int query(int l,int r){
	if(l<0||r>n)
		return -1e18;
	int k=log2(r-l+1);
	return max(st[l][k],st[r-po(k)+1][k]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int m,as=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1],st[i][0]=a[i];
	}
	for(int i=1;i<=log2(n);i++)
		for(int j=1;j+po(i)-1<=n;j++)
			st[j][i]=max(st[j][i-1],st[j+po(i)][i-1]);
	cin>>m;
	// cout<<m<<'\n';
	while(m--)
	{
		int l,r;
		cin>>l>>r;
		us int as=0;
		for(int i=1;i<=n;i++){
			int k=-1e18;
			for(int j=max(0ll,i-l);j<=i+r;j++)
				k=max(k,query(j+l-1,j+r-1)-a[j]);
			as=as^((us int)k*i);
		}
		cout<<as<<'\n';
	}
	return 0;
}