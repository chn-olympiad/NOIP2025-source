#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node{
	long long l,r;
}a[N];
long long s[N];
bool cmp(node a,node b){
	return a.l<b.l;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n;
	long long m;
	cin>>n>>m;
	long long mx2=3e18;
	long long ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].l>>a[i].r;
		mx2=min(mx2,a[i].l+a[i].r);
	}
	sort(a+1,a+1+n,cmp);
	ans=(m/mx2)*2;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i].l;
		ans=max(ans,i+(m-s[i])/mx2*2);
	}
	cout<<ans;
	return 0;
}
