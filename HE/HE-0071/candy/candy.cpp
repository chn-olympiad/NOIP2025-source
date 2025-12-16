#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
struct cand{
	ll x,y;
}a[N];
ll n,m,ans;
bool cmp1(cand x,cand y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(cand x,cand y){
	return x.x<y.x;
}
inline ll read(){
	ll x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;++i)a[i].x=read(),a[i].y=read();
	sort(a+1,a+1+n,cmp1);
	ll lyy=a[1].x+a[1].y;
//	ans=m/lyy;
//	ans*=2;
//	m%=lyy;
	sort(a+1,a+1+n,cmp2);
	int cnt=0;
	for(int i=1;i<=n;++i){
		if(a[i].x*2<=lyy&&m>=a[i].x){
			m-=a[i].x;
			ans++; 
		}
		else{
			cnt=i;
			break;
		}
	}
	ans+=max(m/lyy*2,(m+a[cnt-1].x)/lyy*2-1);
	cout<<ans;
//	for(int i=cnt;i<=n;++i){
//		if(a[i].x<=m)m-=a[i].x,ans++;
//		else break; 
//	}
//	cout<<ans;
	return 0;
}
