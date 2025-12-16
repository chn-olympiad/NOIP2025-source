#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
#define endl '\n'
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
int n,m,maxx=inf,sum,k,ans;
struct node{
	int x,y;
}a[100005];
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	IOS
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		maxx=min(maxx,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	int t=m/maxx,lft=m%maxx,k=0,minn=inf,cnt=0;
	for(int i=1;i<=n;i++){
		if(sum+a[i].x>m) break;
		sum+=a[i].x;
		k=sum/maxx;
		lft=m%maxx+k*maxx;
		while(lft<sum) lft+=maxx,k++;
		cnt=max(cnt,i-k*2);
	}
	cout<<t*2+cnt<<endl;
	return 0;
} 
