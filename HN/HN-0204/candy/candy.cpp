#include<bits/stdc++.h>
using namespace std;
long long n,m,f[100050],ans=0,sum;
struct node{
	long long x,y;
}a[100050];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	memset(f,0,sizeof(f));
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	sum=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		sum=min(a[i].x+a[i].y,sum);
	}
	ans=m/sum*2;
	m%=sum;
	if(m==0) cout<<ans;
	else{
		sort(a+1,a+n+1,cmp);
		int ok=0;
		while(m>=a[++ok].x){
			m-=a[ok].x;
		}
		cout<<ans+ok;
	}
	retuen 0;
}
