#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,sum,res,ans,ans2;
struct node{
	int x,y;
}a[100005];
int cmp(node x,node y) {return x.x<y.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m; sum=m+1;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<sum) sum=a[i].x+a[i].y,res=i;
	}
	sort(a+1,a+n+1,cmp);
	ans=m/sum*2; m%=sum;
	for(int i=1;i<=n;i++){
		if(a[i].x<=m) m-=a[i].x,ans2++;
		else {
			if(a[i].x+a[i+1].x<sum && ans>0 && i!=n){
				ans-=2;
				m+=sum;
				m-=a[i].x;
				ans2++;
			}
		}
	}
	cout<<ans+ans2;
	return 0; 
} 
/*
3 15
1 7
2 3
3 1
*/
