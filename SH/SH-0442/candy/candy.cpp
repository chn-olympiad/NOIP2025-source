#include<bits/stdc++.h>
//因为爱，所以坚持
using namespace std;

struct node{
	long long xi,yi;
}a[100050];
int n;
long long m,ans,s[100050];

bool cmp(node x,node y){
	if(x.xi != y.xi) return x.xi < y.xi;
	return x.yi < y.yi;
}
inline long long work1(int x,int y){
	long long res = s[x];
	if(x >= y) res-=a[y].xi;
	return res;
}
inline int work2(int x,int y){
	if(x >= y) return x-1;
	return x;
}
inline long long calcc(int x){
	long long mx = 0;
	for(int l = 0;l <= n;++l){
		long long tot = m-work1(l,x),res = work2(l,x),nw = a[x].xi+a[x].yi;
		if(tot < 0) break;
		res+=((tot/nw)*2);
		tot-=((tot/nw)*nw);
		if(tot >= a[x].xi) ++res;
		mx = max(mx,res);
	}
	return mx;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i = 1;i <= n;++i) cin>>a[i].xi>>a[i].yi;
	sort(a+1,a+n+1,cmp);
	for(int i = 1;i <= n;++i) s[i] = s[i-1]+a[i].xi;
	for(int i = 1;i <= n;++i) ans = max(ans,calcc(i));
	cout<<ans;
	return 0;
}
