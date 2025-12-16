#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10,inf=1e9+10;
int n,x[N],y[N],tot;
ll sum,m,ans;
struct Node{
	int s,u,i;
}p[N];
bool cmp(Node a,Node b){
	if(a.s!=b.s)return a.s<b.s;
	return a.u>b.u;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		p[i]={x[i]+y[i],x[i],i};
	}
	sort(p+1,p+n+1,cmp);
	int t=p[1].s;
	x[p[1].i]=inf;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		if(x[i]<=t/2&&sum+x[i]<=m)sum+=x[i],ans++;
		else{
			tot=i-1;
			break;
		}
	}
	ll cnt=(m-sum)/t,cnt1=(m-sum)%t;
	ans+=cnt*2;
	for(int i=tot;i>=1;i--){
		if(cnt1+x[i]>=t)ans++,cnt1=cnt1+x[i]-t;
	}
	ans+=(cnt1/t)*2;
	cnt1-=(cnt1/t)*t;
	int lef=cnt1/p[1].u;
	if(lef==1)ans+=lef;
	cout<<ans;
	return 0;
}