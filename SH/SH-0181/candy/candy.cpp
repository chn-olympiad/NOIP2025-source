#include<bits/stdc++.h>
#define fr(asd,fgh,i) for(int i=asd,i##end=fgh;i<=i##end;++i)
#define rf(asd,fgh,i) for(int i=asd,i##end=fgh;i>=i##end;--i)
typedef long long ll;
#define maxn 100007
#define maxm 100007
using namespace std;
int n;ll m;
struct p{
	int x,y;int all;
}a[maxn];
bool cmp(p x,p y){return x.x<y.x;}
int mi=2e9+1;
int dp[maxm]; 
inline void ans1(){
	fr(1,n,i){
		fr(a[i].all,m,j){
			dp[j]=max(dp[j-a[i].all]+2,dp[j]);
		}
		rf(m,a[i].x,j){
			dp[j]=max(dp[j-a[i].x]+1,dp[j]);
		}
	}
	printf("%d\n",dp[m]);return;
}inline void ans2(){
	sort(a+1,a+n+1,cmp);
	printf("%lld\n",m/a[1].x);
	return;
}inline void ans3(){
	sort(a+1,a+n+1,cmp);
	ll ct=m/mi*2,yu=m-m/mi*mi;
	if(a[1].x<=yu) ct++;  
	printf("%lld\n",ct);
	return;
}//若xi>=yi,则全选偶数即可 
inline void ans4(){
	sort(a+1,a+n+1,cmp);
	ll ct=m/mi*2,yu=m-m/mi*mi;
	if(a[1].x<=yu) ct++;  
	printf("%lld\n",ct+1);
	return;
}
signed main(){
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n>>m;bool fl=1,bl=1;
	fr(1,n,i){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) fl=0;
		if(a[i].x<a[i].y) bl=0;
		a[i].all=a[i].x+a[i].y;
		mi=min(mi,a[i].all);
	} 
	if(n*m<=20000000) ans1();
	else if(fl) ans2();
	else if(bl) ans3();
	else ans4();
	return 0;
}/*
2 10
4 1
3 3
ans::4
3 15
1 7
2 3
3 1
ans::8
substack 3 
ans::33
substack 4 
ans::16
substack 5
ans::40
*/
