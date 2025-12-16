#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,mn=INT_MAX,ans,x,y,tn,tot;
struct dcz{
	int x,y;
}a[200001];
bool cmp(dcz x,dcz y){
	if(x.x==y.x) return x.y<y.y;
	return x.x<y.x;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y); 
	}
	sort(a+1,a+n+1,cmp);
	int jl=0,vl=0;
	for(int i=1;i<=n;i++){
		if(mn==a[i].x+a[i].y){
			jl=i;break;
		}
	}
//	cout<<jl<<' '<<mn<<'\n';
	for(int i=0;i<=jl;i++){
		vl+=a[i].x;
//		cout<<m<<' '<<vl<<'\n';
		ans=max(ans,i+(m-vl)/mn*2+((m-vl)%mn>=a[jl].x));
	}
	cout<<ans;
	return 0;
}
/*
又假了。jb 

他肯定只会反复买 x+y 最小的糖果。

也就是说他只会买完 最小的 x+y，剩下的一定只会买 x。 
*/
