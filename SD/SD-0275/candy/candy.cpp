#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10,M=1e7+10;
int n,sum1,sum2,f[M];
ll m,ans,res,a[N],b[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		if(x==y) sum1++;
		if(x>=y) sum2++;
		a[i]=x;
		b[i]=x+y;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	if(sum1==n){
		cout<<m/a[1];
		return 0;
	}
	for(int i=1;i<=n;i++)
		for(int j=m;j>=a[i];j--)
			f[j]=max(f[j],f[j-a[i]]+1);
	ans=m/b[1]*2;
	res=m%b[1];
	for(int i=0;i<=m/b[1];i++)
		ans=max(ans,f[b[1]*i+res]+2*(m/b[1]-i));
	cout<<ans;
	return 0;
}
