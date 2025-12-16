#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=1e5+5;
int n,m;
struct candy{
	int x,y;
}a[N];
bool cmp(candy c,candy d){
	if(c.x==d.x)return c.y<d.y;
	return c.x<d.x;
}
int s[N];
void sl(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
	}
	sort(a+1,a+n+1,cmp);
	int tot=0;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i].x;
		if(s[i]<=m)tot=i;
	}
	for(int i=1;i<=n;i++){
		int l=1,r=n,ans=0;
		while(l<=r){
			int mid=((l+r)>>1);
			if(a[mid].x+a[mid-1].x<a[i].x+a[i].y){
				ans=mid;
				l=mid+1;
			}
			else {
				r=mid-1;
			}
		}
		if(m>=s[ans]){	
			tot=max(tot,ans+(m-s[ans])/(a[i].x+a[i].y)*2);
		}
		if(ans>0&&m>=s[ans-1]){
			tot=max(tot,ans-1+(m-s[ans-1])/(a[i].x+a[i].y)*2);
		}
		tot=max(tot,m/(a[i].x+a[i].y)*2);
	}
	cout<<tot<<"\n";
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t=1;
//	cin>>t;
	while(t--){
		sl();
	}
	return 0;
}

