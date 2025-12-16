#include<bits/stdc++.h>
using namespace std;
long long n,m,cnt,ans;
struct node{
	int x,y,sum;
}a[100005];
bool cmp(node x,node y){
	return x.sum<y.sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	ans=m/a[1].sum*2;
	m%=a[1].sum;
	for(int i=2;i<=n;i++){
		if(a[i].x<a[1].x){
			m+=a[1].x-a[i].x;
		}
	}
	ans+=m/a[1].sum*2;
	m%=a[1].sum;
	if(m>a[1].x){
		ans++;
	}
	cout<<ans;	
	return 0;
}
