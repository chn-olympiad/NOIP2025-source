#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m,ans;
int a[100005],mnm;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie()->sync_with_stdio(0);
	cin>>n>>m;mnm=m+1;
	for(int i=1;i<=n;i++){
		int x,y;cin>>x>>y;
		a[i]=x;mnm=min(mnm,x+y);
	}
	sort(a+1,a+n+1);
	for(int i=0,s=0;i<=n;i++){
		if(i)s+=a[i];
		if(s<=m)ans=max(ans,i+(m-s)/mnm*2);
	}
	cout<<ans;
	return 0;
}

/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
