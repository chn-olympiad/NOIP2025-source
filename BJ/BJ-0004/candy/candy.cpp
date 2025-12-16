#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
int n,x[N],y[N],mn=INT_MAX,cnt;ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+1+n);
	int st=1;
	while(st+1<=n){
		int cst=x[st]+x[st+1];
		if(cst<mn){if(m>=cst)m-=cst,cnt+=2,st+=2;}
		else	break;
	}
	ll res=m/mn,ans=0;m-=res*mn,ans=2*res+cnt;
	if(st<=n&&x[st]<=m)	ans++;
	if(st>1){
		m+=x[st-1];
		if(m>=mn)	ans=max(ans,2*res+cnt+1);
	}
	cout<<ans;
	return 0;
}
