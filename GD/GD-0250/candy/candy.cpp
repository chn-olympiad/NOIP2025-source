#include<bits/stdc++.h>
using namespace std;
#define ll long long

const ll N=100010;
struct node{
	ll a,b;
}a[N];
bool cmp(node e,node f){
	if(e.a!=f.a) return e.a<f.a;
	return e.b<f.b;
}
bool cmp2(node e,node f){
	if(e.a+e.b!=f.a+f.b) return e.a+e.b<f.a+f.b;
	return max(e.a,e.b)<max(f.a,f.b);
}
ll n,m,asum=114514191981,ans=0,cnt,lasc;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;	
		asum=min(asum,a[i].a+a[i].b);
	}
	sort(a+1,a+n+1,cmp);
	
	for(int i=1;i<=n;i++){
//		cout<<a[i].a<<" "<<a[i].b<<endl;
		if(a[i].a<=asum/2){
			if(m<a[i].a) break;
			m-=a[i].a;
			lasc=a[i].a;
			ans++;
		}
		else break;
	}
	sort(a+1,a+n+1,cmp2);
//	if(m>a[1].a+a[1].b) cout<<m<<"  "<<a[1].a<<" "<<a[1].b<<endl<<ans<<" man!"<<endl;
	ans+=(m/(a[1].a+a[1].b))*2;
	m%=(a[1].a+a[1].b);
	if(m>=max(a[1].a,a[1].b)){
		ans++;
		m-=max(a[1].a,a[1].b);
	}
	if(m+lasc>=a[1].a+a[1].b) ans++;
	cout<<ans;
	
	
	return 0;
} 
