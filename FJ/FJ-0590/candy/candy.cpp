#include<bits/stdc++.h>
#define int long long 
using namespace std;
struct node{
	int x,y;
};
node a[110000];
int b[110000],ans;
bool cmp(node x,node y){
	return x.x+x.y<y.x+y.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int flag=0;
	int minn=2e9;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)flag=1;
		if(flag==0)minn=min(minn,a[i].x);
	}
	if(flag==0){
		cout<<m/minn;
		return 0;
	}
	sort(a+1,a+n+1,cmp);
	int x=(a[1].x+a[1].y+1)/2;
	int y=(a[1].x+a[1].y)/2;
	int cnt=0;
	for(int i=2;i<=n;i++){
		if(a[i].x<x)b[++cnt]=a[i].x;
		if(a[i].x==x && a[i].x<a[1].x && a[i].x==y)b[++cnt]=a[i].x;
	}
	sort(b+1,b+cnt+1);
	flag=0;
	for(int i=1;i<=cnt;i++){
		if(m>=b[i]){
			m-=b[i];
			ans++;
		}
		if(b[i]>=a[1].x && flag==0 && m>=a[1].x){
			flag=1;
			m-=a[1].x;
			ans++;
		}
	} 
	if(flag==1 && m>=a[1].x){
		flag=0;
		m+=a[1].x;
	}
	if(flag==0){
		int p=m/(a[1].x+a[1].y);
		ans+=p*2;
		m-=p*(a[1].x+a[1].y);
		if(m>=a[1].x)ans++;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
