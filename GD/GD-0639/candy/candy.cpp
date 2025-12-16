#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e6+3;
int n,w;
struct node{
	int a,b,sum,index;
}m[maxn],m1[maxn];
bool cmp(node x,node y){
	return x.a<y.a;
}
bool cmp1(node x,node y){
	return x.sum<y.sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>w;
	for(int i=1;i<=n;i++){
		cin>>m[i].a>>m[i].b;
		m1[i].a=m[i].a,m1[i].b=m[i].b;
		m1[i].sum=m1[i].a+m1[i].b;
	}
	sort(m+1,m+n+1,cmp);
	sort(m1+1,m1+n+1,cmp1);
	int ans=0,sum=0;
	m[0].a=0;
	for(int i=0;i<=n;i++){
		sum+=m[i].a;
		if(w-sum>=0)
			ans=max(ans,((w-sum)/m1[1].sum)*2+i);
		else 
			break;
	}
	cout<<ans;
	return 0;
} 
//!noip@Nov29,2025:dream
