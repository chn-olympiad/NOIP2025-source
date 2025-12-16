#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,ans;
struct node{
	int x,y;
}a[N],b[N];
int s[N];
bool cmp(node q,node p){
	return (q.x+q.y<p.x+p.y)||(q.x+q.y==p.x+p.y&&q.x<p.x);
}
bool cmp2(node q,node p){
	return q.x<p.x;
}
int solve(int t){//有t元钱时能买几个奇数的
	int k=upper_bound(s+1,s+1+n,t)-s-1;
	//cout<<"?"<<t<<" "<<k<<endl;
	return k;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		b[i]=a[i];
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmp2);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+b[i].x;
	for(int i=0;i<=m/(a[1].x+a[1].y);i++){
		int gs=i*2,cst=i*(a[1].x+a[1].y);
		//cout<<i<<":"<<gs<<" "<<cst<<" "<<m-cst<<endl;
		ans=max(ans,gs+solve(m-cst));
		//cout<<ans<<endl;
	}
	cout<<ans;
	return 0;
}
