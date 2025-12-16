#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N = 1e5+10;
struct node{
	int x,y,sum;
}a[N];
bool cmp1(node a,node b){return a.sum<b.sum;}
bool cmp2(node a,node b){return a.x<b.x;}
int n,m,ans,res;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp1);
	res=res+2ll*(m/a[1].sum);
	int sum=a[1].sum,cnt=res/2;
	ans=res;
	int mm=m%a[1].sum;
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		while(mm<a[i].x && cnt){
			res-=2;mm+=sum;cnt--;
			if(cnt==0) break;
		}
		if(mm>=a[i].x) res++,mm-=a[i].x;
		ans=max(ans,res);
	}
	cout << ans <<'\n';
	return 0;
}
// 2025.11.29 9:13 done 
