#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
struct node{
	int x,y;
}a[N],sum[N];
int n,m;
bool cmp(node f,node l){
	return f.x<l.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		sum[i].x=a[i].x+a[i].y;
		sum[i].y=i;
	}
	sort(sum+1,sum+n+1,cmp);
	int cnt=m/sum[1].x,ans=m%sum[1].x,f=sum[1].x;
	cnt*=2;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;++i){
		if(ans>=a[i].x){
			ans-=a[i].x;
			cnt++; 
		}
		else if((ans+f)>=(a[i].x+a[i+1].x)&&i<n){
			ans+=f;
			ans-=a[i].x;
			ans-=a[i+1].x;
			i++;
		}
	}
	cout<<cnt;
	return 0;
}