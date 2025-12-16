#include<bits/stdc++.h>
using namespace std;
const int N=100010;
const int inf=0x7fffffff;
struct node{
	long long x;
	long long y;
	long long srt;
} a[N];
long long n,min_pos;
long long m,minn=inf,ans;
long long p[N];
bool cmp(node b,node c){
	return b.x<c.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].srt=a[i].x+a[i].y;
		if(a[i].srt<minn){
			minn=a[i].srt;
			min_pos=i;
		}
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++) p[i]=p[i-1]+a[i].x;
	for(long long i=0;i<=n;i++){
		if(m<p[i]) break;
		ans=max(ans,i+((m-p[i])/minn)*2);
//		cout<<i<<' '<<p[i]<<' '<<(i+(m-p[i])/minn)<<' '<<minn<<'\n';
	}
	cout<<ans<<'\n';
	return 0;
}
/*
2 10
4 1
3 3

4
*/
//I have a dream that one day I can AK NOIP.
