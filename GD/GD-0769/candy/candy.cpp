#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+10;
struct node{
	ll a,b,id;
}c[N];
int n;
ll m,pos,maxn=1e17,ans=0,posa;
inline bool cmp(node &x,node &y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("candy7.in","r",stdin);
	//freopen("ans.ans","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].a>>c[i].b;
		c[i].id=i;
		if(maxn>c[i].a+c[i].b){
			maxn=c[i].a+c[i].b;
			pos=i;posa=c[i].a;
		}
	}
	sort(c+1,c+1+n,cmp);
	if(m>maxn){
		ll sum=0,res=m%maxn,cnt=0;ans=m/maxn*2;
		for(int i=1;i<=n;i++){
			if(c[i].id==pos)continue;
			if(res>=c[i].a)res-=c[i].a,ans++;
			if(res-c[i].a<0)break;
		}
		for(int i=1;i<=n;i++){
			if(c[i].id==pos)continue;
			sum+=c[i].a;cnt++;
			ans=max(ans,cnt+(m-sum)/maxn*2+((m-sum)%maxn>=posa));
		}
		cout<<ans<<"\n";		
	}
	else{
		ans=0;
		for(int i=1;i<=n;i++){
			if(m-c[i].a<0)break;
			m-=c[i].a;
			ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*2 10
4 1
3 3

3 15
1 7
2 3
3 1*/
