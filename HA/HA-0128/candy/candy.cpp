#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,summ[2000009];
struct node {
	ll x,y;
} a[2000009];
bool cmp(node x,node y) {
	return x.x<y.x;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>a[i].x>>a[i].y;
		summ[i]=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	sort(summ+1,summ+1+n);
	for(int i=1;;){
		if((m<a[i].x||i>n)&&m<summ[1]){
			break;	
		}
		if((a[i].x*2>=summ[1]||i>n)&&m>=summ[1]){
			ans+=(m/summ[1])*2;
			m=m%summ[1];
		}if(i<=n&&m>=a[i].x&&(a[i].x*2<summ[1]||m<summ[1])){
			ans++;
			m-=a[i].x;
			i++;
		}
	}
	cout<<ans;
	return 0;
}

