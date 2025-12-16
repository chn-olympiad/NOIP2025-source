#include<bits/stdc++.h>

using namespace std;
const int N = 1e5+5;

struct node{
	int x,y;
}p;

bool flag;
long long n,m,ans,x[N],y[N],minn=2e9+5;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if (minn>x[i]+y[i])
			minn=x[i]+y[i],p.x=x[i],p.y=y[i];
	}	
	sort(x+1,x+1+n);
	
	int i;
	for (i=1;i<=n;i++){
		if (x[i]<=(minn+1)/2){
			ans++,m-=x[i];
		}else break;	
		if (p.x==x[i]) flag=1;
	}
	int k=i-1;
	if (flag) ans++,m-=p.y;
	ans+=m/minn*2;
	m%=minn;
	if (m>p.x) ans++;
	for (i;i<=n;i++){
		if (m>=0) ans++,m-=x[i];
		else break;
	}
	ans--;
	
	cout<<ans;
	
	return 0;
}
