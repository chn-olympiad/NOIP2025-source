#include<bits/stdc++.h>
using namespace std;
//注意数组大小。
const int N=1e5+5;
#define ll long long
const ll INF=1e18;
int n,mini,ans;
bool usd[N];
ll minx,m;
struct ddd{
	int x,y;ll sum;
}a[N<<1];
bool cmp(ddd a,ddd b){
	if(a.x==b.x)return a.y<=b.y;
	return a.x<b.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	cin>>n>>m;
	minx=INF;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		if(a[i].sum<minx){
			minx=a[i].sum;
			mini=i;
		}
	}
	if(m%minx==0){
		cout<<(m/minx)*2<<'\n';
	}
	else{
		int cnt=n;
		for(int i=1;i<=n;i++){
			a[++cnt].x=a[i].x+a[i].y;
		}
		sort(a+1,a+cnt+1,cmp);
		int p=0,last=0;
		for(int i=1;i<=cnt;i++)
			if(a[i].y==0){
				p=i;break;
			}
		for(int i=1;i<p;i++){
			if(a[i].x<=(a[p].x/2)&&m>a[i].x){
				m-=a[i].x;ans++;usd[i]=1;last=i;
			}
		}
		ans+=(m/minx)*2;
		m=m-(m/minx)*minx;
		for(int i=1;i<=n;i++){
			if(!usd[i]&&m>=a[i].x)ans++,m-=a[i].x,usd[i]=1;
			if(usd[i]&&m>=a[i].y)ans++,m-=a[i].y,usd[i]=0;
		}
		if(last&&m+a[last].x>a[p].x)ans++; 
		cout<<ans<<"\n";
	}
	return 0;
}
//千万不要挂分啊 
