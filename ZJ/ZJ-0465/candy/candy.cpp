#include<bits/stdc++.h>
using namespace std;
const int N=1e5;
int n;
long long int m;
struct node{
	long long int x,y;
}a[N+10],b[N+10];
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	long long int minn=2e9+10;
	int pos;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
			pos=i;
		}
	}
	int cnt=0;
	for(int i=1;i<=n;++i){
		if(i==pos) continue;
		b[++cnt].x=a[i].x;
		b[cnt].y=a[i].y;
	}
	n=cnt;
	sort(b+1,b+1+n,cmp);
	long long int tot=0,ans=0;
	for(int i=1;i<=n;++i){
		if(b[i].x>=minn){
			n=i-1;
			break;
		}
		tot+=b[i].x;
//		cout<<b[i].x;
		ans+=1;
	}
//	cout<<ans<<'\n';
	ans+=2*((m-tot)/minn);
//	cout<<ans<<'\n';
	m=(m-tot)%minn;
	for(int i=n;i>=1;--i){
		if(i>1 and b[i].x+b[i-1].x>minn){
		//	cout<<m<<'\n';
			m+=(b[i].x+b[i-1].x);
			m-=minn;
			i--;
		}else{
			n=i;
			break;
		}
	}
//	cout<<m<<'\n';
	ans+=2*(m/minn);
	m=m%minn;
	if(m+b[n].x>=minn){
		m=m+b[n].x-minn;
		ans+=1;
	}
	if(m>=a[pos].x){
		ans+=1;
	}
	cout<<ans;
	return 0;
}/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/