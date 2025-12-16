#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int x,y;
}a[100005];
int s[100005];
bool cmp(node a,node b){
	if((a.x+a.y)==(b.x+b.y)){
		return a.x<b.x;
	}
	return (a.x+a.y)<(b.x+b.y);
}	
bool cmp1(node a,node b){
	return a.x<b.x;
}
int n,ans,m,mm,cnt,res;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp);
	sort(a+2,a+1+n,cmp1);
	for(int i=2;i<=n;i++){
		s[i]=s[i-1]+a[i].x;
	}
	for(int i=1;i<=n;i++){
		mm=m,res=0;
		if(mm>=s[i]){
			mm-=s[i],res+=(i-1);
			if(mm%(a[1].x+a[1].y)>=a[1].x) res++;
			ans=max(ans,res+mm/(a[1].x+a[1].y)*1ll*2);
		}
	}
	
	sort(a+1,a+1+n,cmp1);//everything is one
	for(int i=1;i<=n;i++){
		if(mm>=a[i].x) mm-=a[i].x,cnt++;
	}
	cout<<max(ans,cnt);
}
