#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,sum=0x7f7f7f7f7f7f7f7f,cnt,ans,flag;
struct node{
	int x,y,sum;
}a[N];
bool cmp(node x,node y){
	return x.x<y.x;
} 
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		if(a[i].sum<sum)
			sum=a[i].sum,flag=i;
		else if(a[i].sum==sum&&a[i].x>a[flag].x)
			sum=a[i].sum,flag=i;
	}
	sort(a+1,a+n+1,cmp);
	ans=max(ans,(m/sum)*2+((m-m/sum*sum>a[flag].x)?1:0));
	for(int i=1;i<=n;i++){
		if(i==flag) continue ;
		if(m-a[i].x&&a[i].x<=sum){
			cnt++,m-=a[i].x;
			ans=max(ans,cnt+(m/sum)*2+((m-m/sum*sum>a[flag].x)?1:0));
		}
	}
	cout<<ans; 
	return 0;
}

