#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,minum=1,minx[200005],yu,mi,ans;
struct price{
	int x,y,sum;
}c[114514];
bool cmp1(price x1,price x2){
	if(x1.sum==x2.sum) return x1.y>x2.y;
	return x1.sum<x2.sum;
}
bool cmp2(price x1,price x2){
	return x1.x<x2.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].sum=c[i].x+c[i].y;
	}
	sort(c+1,c+1+n,cmp1);
	mi=c[1].sum;
	ans+=(m/mi)*2;
	yu=m%mi;
	for(int i=2;i<=n;i++){
		if(c[i].sum==c[i-1].sum) minum++;
		else break;
	}
	int k=min(ans,minum);
	for(int i=1;i<=k;i++){
		minx[i]=c[i].y;
		minx[2*k-i+1]=c[i].x;
	}
	sort(c+1+k,c+1+n,cmp2);
	int ans1=ans,pi=1;
	for(int i=k+1;i<=n;i++){
		if(yu>=c[i].x){
			ans1++;
			ans=max(ans,ans1);
			yu-=c[i].x;
		}
		else{
			if(pi==2*k+1) pi=1;
			yu+=minx[pi];
			ans1--;
			pi++;
			i--;
		}
	}
	cout<<ans<<endl;
	return 0;
} 
