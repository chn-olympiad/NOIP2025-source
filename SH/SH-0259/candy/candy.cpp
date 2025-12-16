#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100009;
ll n,m,s[N];
struct cdy{
	ll x,y,sum;
}a[N];
bool cmp(const cdy&p,const cdy&q){
	return p.sum<q.sum||(p.sum==q.sum&&p.x<q.x);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		s[i]=a[i].x;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	sort(s+1,s+1+n);
	ll minpr=a[1].sum;
	//cout<<minpr<<endl;
	ll ansn=0,ansv=0,i,mem;
	for(i=1;i<=n;){
		ll su=0,tmp=0;
		while(su<=minpr&&i<=n){
			su+=s[i];
			tmp++;
			i++;
		} 
		su-=s[i-1]; tmp--; i--;
		//cout<<su<<" "<<tmp<<" "<<i<<endl;
		if(tmp>=2) ansn+=tmp,mem=i,ansv+=su;
		else break;
	}
	ansn+=2*(m-ansv)/minpr;
	ll y=(m-ansv)%minpr;
	for(ll j=mem;j<=n;j++){
		y-=s[j];
		if(y>=0) ansn++;
		else break;
	}
	cout<<ansn<<endl;
	return 0;
}

