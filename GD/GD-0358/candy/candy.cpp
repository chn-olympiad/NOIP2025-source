#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+10;
struct candy{
	ll x,y,pos;
	bool operator<(const candy&_)const{
		if(x+y==_.x+_.y) 
			return x<_.x;
		return x+y<_.x+_.y; 
	}
}a[N],b[N];
ll n,m,ans,c,d;
bool v[N];
bool cmp(candy a,candy b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].pos=i;
		b[i].x=a[i].x,b[i].y=a[i].y;
		b[i].pos=i;
		
	}sort(a+1,a+1+n);
	sort(b+1,b+1+n,cmp);
	ans=m/(a[1].x+a[1].y);
	m-=ans*(a[1].x+a[1].y);
	ans*=2;
	for(ll i=1;i<=n&&m;i++){
		if(m>=b[i].x&&!v[b[i].pos]){
			m-=b[i].x,v[b[i].pos]=1;
			++ans; 
		}	
	}for(ll i=1;i<=n;i++){
		if(!v[b[i].pos]&&!v[a[1].pos]&&b[i].x<a[1].y){
			m-=b[i].x;
			m+=a[1].y;
			v[b[i].pos]=1;
			v[a[1].pos]=1;
		}else if(!v[b[i].pos]&&v[a[1].pos]&&b[i].x<a[1].x){
			m-=b[i].x;
			m+=a[1].x;
			v[a[1].pos]=0;
			v[b[i].pos]=1;
		
		
			
		}
	}
	ans+=2*m/(a[1].x+a[1].y);
	m%=a[1].x+a[1].y;
	
	for(ll i=1;i<=n&&m;i++){
		
		if(m>=b[i].x&&!v[b[i].pos]){
			m-=b[i].x,v[b[i].pos]=1;
		}if(b[i].x+b[i+1].x>=a[1].x+a[1].y)
			break;
	}
	printf("%lld\n",ans);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

