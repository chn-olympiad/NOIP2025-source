#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int read(){
	int w=1,x=0;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')w*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*w;
}
int n,m,ans,sum=1e18,v[N],now;
struct candy{
	int x,y;
}a[N];
bool cmp(candy x,candy y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		sum=min(a[i].x+a[i].y,sum);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		v[i]=v[i-1]+a[i].x;
		if(v[i]-v[i-2]>sum){
			now=i-2;
			ans+=i-2;
			m-=v[i-2];
			break;
		}
	}
	ans+=m/sum*2;
	m%=sum;
	for(int i=1;i<=n;i++){
		if(!v[i]){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
				break;
			}
		}
		else {
			if(m>=a[i].y){
				m-=a[i].y;
				ans++;
				break;
			}
		}
	}
	cout<<ans<<endl;
}
