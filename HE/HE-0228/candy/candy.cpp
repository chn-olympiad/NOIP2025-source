#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,id,ma,ans;
ll c[N];
struct st{
	ll x,y;
};
st a[N],b[N];
bool cmp(st x,st y){
	return (x.x+x.y<y.x+y.y)||(x.x+x.y==y.x+y.y&&x.x<y.x);
}
bool cmp2(st x,st y){
	return (x.x<y.x);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	ma=a[1].x+a[1].y;
	for(int i=1;i<=n;i++){
		b[i].x=a[i].x;
		b[i].y=i;
	}
	sort(b+1,b+n+1,cmp2);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<a[i].y<<endl;
//	}
	for(int i=1;i+1<=n;i+=2){
		if(b[i].x+b[i+1].x<ma){
			ans+=2;
			m-=b[i].x+b[i+1].x;
			c[i+1]=1;
			c[i]=1;
		}
		else{
			break;
		}
	}
	ans+=(m/ma)*2;
	m%=ma;
	for(int i=1;i<=n;i++){
		if(b[i].x>m){
			break;
		}
		if(c[i]==0){
			ans++;
			m-=b[i].x;
			c[i]=1;
		}
	}
	for(int i=1;i<=n;i++){
		if(a[b[i].y].y>m){
			break;
		}
		if(c[i]==1){
			ans++;
			m-=a[b[i].y].y;
		}
	}
	cout<<ans;
	return 0;
} 
