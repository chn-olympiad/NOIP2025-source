#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct node{
	long long x,y;
}c[1000005];
long long d[100005],tot;
bool cmp(node a,node b){
	if((a.x+a.y)!=(b.x+b.y))return (a.x+a.y)<(b.x+b.y);
	return  a.x<b.x;}
bool cmp2(int a,int b){
	return a>b;}
void solve(){
	cout<<m/c[1].x<<"\n";}
void solveb(){
	long long ans=0,mn=2e9;
	long long tmp=m%(c[1].x+c[1].y);
	ans+=(m/(c[1].x+c[1].y))*2;
	for(int i=2;i<=n;i++)mn=min(mn,c[i].x);
	if(mn<=tmp)ans++;
	cout<<ans;
}
void solve2(){
	long long mo=m,ans=0;
	for(int i=2;i<=n;i++)
		if(c[i].x<=c[1].x)mo-=c[i].x,d[++tot]=c[i].x,ans++;
	long long tmp=mo%(c[1].x+c[1].y);
	ans+=(mo/(c[1].x+c[1].y))*2;
	sort(d+1,d+1+tot,cmp2);
	int now=1;
	while(d[now]+tmp>=c[1].x+c[1].y){
		ans++,now++;
		tmp=(tmp+d[now])%(c[1].x+c[1].y);
	}
	if(tmp>=c[1].x)ans++;
	cout<<ans<<"\n";
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool flag=true,f2=true;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
			scanf("%lld%lld",&c[i].x,&c[i].y);
		if(c[i].x!=c[i].y)flag=false;
		if(c[i].x<c[i].y)f2=false; 
	}
	sort(c+1,c+1+n,cmp);
	if(flag)solve();
	else if(f2)solveb();
	else solve2();
	return 0;
}
