#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,x[100005],ans,res;
struct Node{
	ll x,y;
}node[100005];
bool cmp1(Node a,Node b){
	if(a.x+a.y==b.x+b.y){
		return a.x>b.x;
	}
	else return a.x+a.y<b.x+b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//system("fc candy7.ans candy.out");
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&node[i].x,&node[i].y),x[i]=node[i].x;
	sort(node+1,node+1+n,cmp1);
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++){
		res+=x[i];
		ans=max(ans,i+((m-res)/(node[1].x+node[1].y))*2);
	}
	printf("%lld",ans);
	return 0;
}
