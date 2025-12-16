#include<bits/stdc++.h>
using namespace std;
const int N=100005;
struct Node{
	int i;
	long long w;
}x[N],y[N],z[N];
int n;
long long m,maxz[3],ans,ansnow;
bool cmp(Node a,Node b){
	if(a.w==b.w)
		return a.i<b.i;
	return a.w<b.w;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i].w>>y[i].w;
		z[i].w=x[i].w+y[i].w;
		x[i].i=y[i].i=z[i].i=i;
	}
	sort(x+1,x+n+1,cmp);
	sort(z+1,z+n+1,cmp);
	long long p=m/z[1].w,q=m%z[1].w;
	ans=ansnow=p*2; 
	for(int i=1;i<=n;i++){
		if(x[i].i==z[1].i) maxz[0]=x[i].w;
		if(y[i].i==z[1].i) maxz[1]=y[i].w;
	}
	for(int i=1,j=1;i<=n;i++,j^=1){
		q-=x[i].w; ansnow++;
//		while(q<0) {
//			q+=maxz[j];
//			ansnow--;
//		}
		if(q<0){
			int tmp=ceil(-1.0*q/maxz[j]);
			q+=tmp*maxz[j];
			ansnow-=tmp;
		}
		ans=max(ans,ansnow);
	}
	cout<<ans;
	return 0;
}
