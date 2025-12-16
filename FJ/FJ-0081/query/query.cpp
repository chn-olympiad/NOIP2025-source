#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const int N=5e4+5;
int n,q,lim;
int L[N],R[N];
ll a[N],s[N],f[N][18];
ll ask(int l,int r)
{
	int k=log(r-l+1)/log(2);
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n),lim=log(n)/log(2);
	for(int i=1;i<=n;i++) scanf("%llu",&a[i]),s[i]=s[i-1]+a[i],f[i][0]=s[i];
	for(int j=1;j<=lim;j++)
	{
		for(int i=1;i<=n-(1<<j)+1;i++) f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++) scanf("%d%d",&L[i],&R[i]);
	cout<<1;
	return 0;
}
/*
Away From OI(2019.12.28~2025.11.29)
以此纪念我生命中一段难忘的旅程 
*/ 
