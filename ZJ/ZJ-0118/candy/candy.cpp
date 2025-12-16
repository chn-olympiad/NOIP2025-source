#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,x[N],y[N];
int len,lenn;
struct node{
	int num,id;
}a[N],b[N];
bool cmp(node a,node b){
	return a.num<b.num;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++){
		a[++len]={x[i]+y[i],i};
		b[++lenn]={x[i],i};
	}
	sort(a+1,a+1+len,cmp);
	sort(b+1,b+1+lenn,cmp);
	int ans=0,v=a[1].id,j=0;
	for(int i=1;i<=n;i++){
		if(m<b[i].num||b[i].num*2>=a[1].num||b[i].id==v) break;
		m-=b[i].num,ans++,j++;
	}
	ans+=(m/a[1].num)*2;
	m%=a[1].num;
	for(int i=1;i<=n;i++){
		if(i<j&&b[i].id!=v) continue;
		if(m<b[i].num) break;
		m-=b[i].num,ans++;
	}
	cout<<ans;
	return 0;
}