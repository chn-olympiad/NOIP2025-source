#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=6e5;
ll n,m,k,t,w,x,y,y_max,z,a[N][10],b[N],cnt;
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][1]>>a[i][2];
		a[i][3]=a[i][1]+a[i][2];
		b[++cnt]=a[i][1];
	}
	for(int i=1;i<=n;i++){
		a[i][4]=m/a[i][3]*2;a[i][5]=m%a[i][3];
		if(a[i][4]>k || a[i][4]==k && a[i][5]>t){
			k=a[i][4];t=a[i][5];z=i;
		}
	}
	sort(b+1,b+n+1);y_max=y=k;
	for(int i=1;i<=n;i++){
		if(a[z][5]+w*a[z][3]<x+b[i]){
			if(y<y_max)break;
			y_max=y;y-=2;w++;
		}
		y++;x+=b[i];
	}
	for(int i=1;i<=n;i++){
		if(t>=b[i]){
			k++;t-=b[i];
		}
	}
	cout<<max(k,y_max);
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	solve();
	return 0;
}