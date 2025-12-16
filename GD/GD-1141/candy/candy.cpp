#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
struct node{
	ll x,y,t;
}a[N];
bool cmpx(node x,node y){
	return x.x<y.x;
}
bool cmp(int x,int y){
	return x<y;
}
ll mint=1e9;
int curr=1;
int ans;
ll f[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].t=a[i].x+a[i].y;
//		if(a[i].x==154) cout<<a[i].y<<endl<<endl<<endl<<endl;
	}
	int c;
	sort(a+1,a+1+n,cmpx);
	for(int i=1;i<=n;i++){
		if(a[i].t<mint){
			mint=a[i].t;
			curr=i;
		}
	}
	ll sum=0;
	for(c=1;c+1<=n;c+=2){
		if(m<a[c].x+a[c+1].x) break;
		if(a[c].x+a[c+1].x>=mint) break;
		m-=a[c].x;
		m-=a[c+1].x;
		ans+=2;
	}
//	cout<<endl<<endl<<endl;
//	cout<<ans+1+2*((m-a[c].x)/mint)<<" "<<m-a[c].x<<" "<<m-a[c].x-((m-a[c].x)/mint)*mint<<endl;
//	cout<<c<<"c"<<endl;//
//	cout<<m/mint<<" "<<curr<<" "<<mint<<" "<<m<<endl;
//	cout<<curr<<" "<<a[curr].x<<" "<<a[curr].y<<" "<<mint<<endl;
	ans+=2*(m/mint);
	m-=(m/mint)*mint;
//	cout<<m<<endl;//
	for(int i=1;i<c;i++){
		f[i]=a[i].y;
	}
	for(int i=c;i<=n;i++){
		f[i]=a[i].x;
	}
	sort(f+1,f+1+n);
	for(int i=1;i<=n;i++){
		if(m<f[i]) break;
//		cout<<f[i]<<endl;
		m-=f[i];
		ans++;
	}
//	cout<<"x"<<endl;
//	for(int i=1;i<c;i++){
//		cout<<a[i].x<<" ";
//	}
//	cout<<endl<<endl<<endl;
//	for(int i=1;i<=n;i++){
//		cout<<f[i]<<" ";
//	}cout<<endl<<endl;
	cout<<ans<<endl;
	return 0;
}
