#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,mit=2e10,ans;
struct nd{
	ll x,y,t;
	bool fl;
}a[100005];
bool cmp1(nd u,nd v){
	if(u.x!=v.x)return u.x<v.x;
	return u.y>v.y; 
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);//一定要取消掉注释 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].t=a[i].x+a[i].y;
		mit=min(a[i].t,mit);
	}
	ll mi2=mit/2;
	sort(a+1,a+1+n,cmp1);
	ll mla=2e10,la=0,lid=0;
	for(int i=1;i<=n;i++){
		int x=a[i].x,y=a[i].y;
		if(x>mi2||m-x<0||mla<=x)break;
		m-=x,ans++,a[i].fl^=1;
		if(mla>y){
			mla=y;
		}
		la=x,lid=i;
	}//目前是x小且拿了比拿t值的阶段
	//下面是不足t的凑数阶段
	if(la>0)ans--;
	a[lid].fl^=1;
	m+=la;
	if(m>mit){
		ans+=(m/mit)*2ll;
		m%=mit;
	}
	for(int i=1;i<=n;i++){
		if(a[i].fl==1){
			a[i].x^=a[i].y;
			a[i].y^=a[i].x;
			a[i].x^=a[i].y;
			a[i].fl=0;
		}
	}
	sort(a+1,a+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(m-a[i].x<0)break;
		m-=a[i].x,ans++,a[i].fl=1;
	}
	cout<<ans;
	return 0;
}
