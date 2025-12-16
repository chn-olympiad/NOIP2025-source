#include<bits/stdc++.h>
using namespace std;
int n,mi=2e9;
long long m,f[105][105],ans;
struct ff{
	int x,y;
}a[100005];
bool cmp(ff a,ff b){
	if(a.x==b.x)return a.y<b.y;
	return a.x<b.x; 
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	if(n<=100&&m<=100){
		for(int i=0;i<=n;i++)
			for(int j=0;j<=m;j++)
				f[i][j]=0x3f3f3f3f3f3f3f3f;
		f[0][0]=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				f[i][j+1]=min(f[i][j+1],f[i-1][j]+a[i].x);
				f[i][j+2]=min(f[i][j+2],f[i-1][j]+a[i].x+a[i].y);
				f[i][j]=min(f[i][j],f[i-1][j]); 
			}
		} 
		for(int i=1;i<=m;i++){
			if(f[n][i]>m)break;
			ans=max(ans,i+1ll*(m-f[n][i])/mi*2);
		}
		cout<<ans;
	}
	else if(a[1].x==a[1].y){
		cout<<1ll*m/(mi/2);
	}
	else if(a[1].x>a[1].y){
		if(m-m/mi*mi>=a[1].x)cout<<1ll*m/mi*2+1;
		else cout<<1ll*m/mi*2;
	}
	return 0;
} 
