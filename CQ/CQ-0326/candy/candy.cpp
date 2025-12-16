#include<bits/stdc++.h>
#define endl '\n'
#define int long long
//#define mod
using namespace std;
const int N=100005;
struct node{
	int x,id;
}s[N],a[N];
int n,m,cnt,b[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
void solve(){
	sort(a+1,a+1+n,cmp);
	int last=0;
	for(int i=1;i<=n;i++){
		if(a[i].x*2<=s[1].x&&a[i].x<=m){
			cnt++;
			m-=a[i].x;
			last=a[i].x;
			swap(a[i].x,b[a[i].id]);
		}
	}
	int cnt2=m/s[1].x;
	cnt+=cnt2*2;
	m-=cnt2*s[1].x;
	if(m+last>=s[1].x){
		m=m+last-s[1].x;
		cnt++;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x<=m) cnt++,m-=a[i].x,cout<<a[i].x<<endl;
	}
	cout<<cnt;
	return;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>b[i];
		a[i].id=i;
		s[i].x=a[i].x+b[i],s[i].id=i;
	}
	sort(s+1,s+1+n,cmp);
	if(a[s[1].id].x==b[s[1].id]){
		int k=a[s[1].id].x;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(a[i].x<=k) cnt++,m-=a[i].x;
		}
		int cnt2=m/s[1].x;
		cnt+=cnt2*2;
		m-=cnt2*s[1].x;
		if(m>=k) cnt++;
		cout<<cnt;
		return 0;
	}
	if(a[s[1].id].x>b[s[1].id]){
		solve();
	}else{
		if(a[s[1].id].x<=m){
			cnt++;
			m-=a[s[1].id].x;
			swap(a[s[1].id].x,b[s[1].id]);
		}
		solve();
	}
	return 0;
}
/*
1.a1=b1
	先把<=a1的全拿了，然后拿a1+b1直到不能，最后看能不能再拿个a1
2.a1>b1
	把<(a1+b1)/2的全拿了,然后拿a1+b1直到不能,最后看能拿的最小的能不能拿 
3.a1<b1 
	先把a1拿了, 然后2.
注：有可能少拿一个<(a1+b1)/2的导致拿一组a1+b1 
2 21
1 5
2 5

21

1+6+1=1+18+2
2+4+1=3+12+5
*/
