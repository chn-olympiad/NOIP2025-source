#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
const int inf=LLONG_MAX;
template<typename T>inline void read(T &x){
	bool f=1;x=0;char ch=getchar();
	while(ch<'0' || ch>'9'){if(ch=='-')f=!f;ch=getchar();}
	while(ch>='0' && ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	x=(f?x:-x);return ;
}
struct node{
	int x,y;
}a[N];
int n,m,ans,minn=inf,s;
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i=1;i<=n;i++){
		read(a[i].x),read(a[i].y);
		if(a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
			s=i;
		}
	}
	sort(a+1,a+n+1,cmp);
	int mark=0;
	for(int i=1;i<=n;i+=2){
		if(i==s)	{i--;continue;}
		if(a[i].x+a[i+1].x<minn){
			m-=(a[i].x+a[i+1].x);
			ans+=2;
			mark=i+1;
		}
	}
	ans+=m/minn*2;	
	m%=minn;
	for(int i=mark;i>=1;i--){
		int cnt=m+a[i].x;
		if(cnt>minn){
			cnt-=minn;
			ans++;
		}
	}
	for(int i=mark+1;i<=n;i++)
		if(a[i].x<=m){
			m-=a[i].x;
			ans++;
		}
	cout<<ans;
	return 0;
}
