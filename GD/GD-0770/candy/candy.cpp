#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
double minx=1e9+10;
int n,id,l=0,rnt[maxn],rnt2[maxn];int group;
long long pre[maxn]; 
long long m,ans=0;
bool x1_x2,x1dx2;
struct node{
	int x,y,all;double xjb;
}candy[maxn];
void check_can(int a,int b){
	if(a!=b){
		x1_x2=true;
	}
	if(a<b){
		x1dx2=true;
	}
	return;
}
void solve(){
	long long s;int f=0;
	for(int i=1;i<=l;i++){
		f=0;
		s=(m-pre[i])/group*2;
		if((m-pre[i])%group>=candy[id].x)f=1;
		ans=max(ans,i+s+f);
	}
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		check_can(candy[i].x,candy[i].y);
		candy[i].all=candy[i].x+candy[i].y;
		candy[i].xjb=(double)(candy[i].all)/2;
		if(candy[i].xjb<minx){
			minx=candy[i].xjb;
			id=i;
		}
		rnt[i]=candy[i].x;
	}
	sort(rnt+1,rnt+1+n);
	l=0;
	for(int i=1;i<=n;i++){
		if(id!=i)rnt2[++l]=candy[i].x;
	}
	
	if(!x1_x2){
		long long k=m/candy[id].x;
		ans+=k;
		cout<<ans;
		return 0;
	}
	if(!x1dx2){
		long long k=m/candy[id].all;
		ans+=k*2;
		long long res=m%candy[id].all;
		for(int i=1;i<=n;i++){
			if(res>=rnt[i]){
				res-=rnt[i];
				ans++;
			}
			else{
				break;
			}
		}
		cout<<ans;
		return 0;
	}
	sort(rnt2+1,rnt2+1+l);
	for(int i=1;i<=l;i++){
		pre[i]=pre[i-1]+rnt2[i];
	}
	group=candy[id].all;
	solve();
	cout<<ans;
	return 0;
}
