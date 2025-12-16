#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long sum;
struct node{
	int x,y;
	int ty;
	int val;
}ans[514514];
bool vis[514514];
bool cmp(node x,node y){
	return x.val<y.val;
	return x.ty>y.ty;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>ans[i].x>>ans[i].y;
		ans[i].val=ans[i].x*2;
		ans[i].ty=1;
		ans[i+n].val=ans[i].x+ans[i].y;
		ans[i+n].ty=2;
	}
	sort(ans+1,ans+1+2*n,cmp);
	int cnt=0;
	for(int i=1;i<=2*n;i++){
		if(ans[i].ty==1&&m>=ans[i].val/2){
			sum++;
			m-=(ans[i].val/2);
		}
		int vall=ans[i].val;
		if(ans[i].ty==2&&m>=vall){
			sum+=(m/vall)*2;
			m-=(m/vall)*vall;
			if(m+ans[i-1].x>=vall)sum++,m=m+ans[i-1].x-vall;
		}
	}
	cout<<sum;
	return 0;
}
