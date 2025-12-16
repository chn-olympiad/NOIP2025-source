#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
struct node{
	ll a,b;
}a[N];
ll n,m,c[N],p,ans,d;
bool cmp(node nx,node ny){
	return (nx.a+nx.b)<(ny.a+ny.b);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].a<=a[1].a) c[++p]=a[i].a;
	}
	sort(c+1,c+1+p);
	int cur=1;
	for(int i=1;i<=p;i+=2){
		if(i==p){
			break;
		}
		if(c[i]+c[i+1]<(a[1].a+a[1].b)){
			cur=i+2;
			if(m>(c[i]+c[i+1])){
				m-=(c[i]+c[i+1]);
				ans+=2;
			}
			else break;
		}
		else break;
	}
	d=m/(a[1].a+a[1].b);
	ans+=d*2;
	m%=(a[1].a+a[1].b);
	if(m>0){
		for(int i=cur;i<=p;i++){
			if(c[i]<=m){
				ans++;
				m-=c[i];
			}
			else break;
		}
		if(m>a[1].b) ans++;
	}
	cout<<ans;
	return 0;
} 
