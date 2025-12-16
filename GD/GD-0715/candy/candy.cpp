#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
	ll a,b,sum;
};
bool cmp(node a,node b){
	return a.sum<b.sum;
}
bool cmp2(node a,node b){
	return a.a<b.a;
}
const int MAXN=1e5+7;
node num[MAXN];
ll n,m,ans=0,minn,pm,pn=1,sum=0;
ll solve1(){
	for(int i=m/minn;i>=0;i--){
		pm=m-i*minn;
		while(pn<=n&&num[pn].a+sum<=pm){
			sum+=num[pn].a;
			pn++;
		}
		ans=max(ans,i*2+pn-1);
	}
	return ans;
}
ll check(ll y){
	ll x=m-y*minn;
	ll ans=0;
	for(int i=1;i<=n;i++){
		if(num[i].a<=x){
			x-=num[i].a;
			ans++;
		}
		else break;
	}
	return ans;
}
ll solve2(){
	ll l=0,r=m/minn,m1,m2,p1,p2;
	while(r>l){
		m1=(2*l+r)/3;m2=(l+2*r)/3;
		p1=check(m1)+2*m1;p2=check(m2)+2*m2;
		//cout<<l<<' '<<r<<'\n';
		if(p1<p2){
		//	cout<<"1\n";
			l=m1+1;
		}
		else {
		//	cout<<"2\n";
			r=m2-1;
		}
	}
	return max(check(l)+l*2,check(l+1)+l*2+2);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>num[i].a>>num[i].b;
		num[i].sum=num[i].a+num[i].b;
	} 
	sort(num+1,num+1+n,cmp);
	minn=num[1].sum;
	sort(num+1,num+1+n,cmp2);
	if(m/minn<=2e8){
		cout<<solve1();
	}
	else{
		cout<<solve2();
	}
	return 0;
}
