#include<bits/stdc++.h>
#define int long long
using namespace std;
const double cha=1e-7;
const int N=2e5+5;
int n,m,x,y,ans,last;
struct node{
	int w,v;
	//w价格，v可以买到多少个糖果 
	double r;
	//r单个糖果的平均价格 
}a[N];
bool cmp(node x,node y){
	if(fabs(x.r-y.r)>cha)return x.r<y.r;
	return x.v>y.v;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[2*i-1]=node{x,1,x*1.0};
		a[2*i]=node{x+y,2,(x+y)/2.0};
	}
	sort(a+1,a+1+2*n,cmp);
	for(int i=1;i<=2*n;i++){
		if(a[i].v==1){
			if(m>=a[i].w){
				m-=a[i].w;
				ans++;
				last=i;
			}
		}
		else if(m>=a[i].w){
			ans+=m/a[i].w*2;
			m%=a[i].w;
		}
	}
	if(last)for(int i=1;i<=2*n;i++)
		if(a[i].v==2&&m+a[last].w>=a[i].w){
			ans++;
			break;
		}
	cout<<ans;
	return 0;
}
