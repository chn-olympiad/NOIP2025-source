#include<bits/stdc++.h>
#define ll long long
#define N 100005
#define inf 0x3f3f3f3f
using namespace std;

ll n,m;
struct nod{
	ll x,y;
}a[N],b[N];

bool cmpa(nod i,nod j){
	if((i.x+i.y)!=(j.x+j.y))return (i.x+i.y)<(j.x+j.y);
	return i.y>j.y;
}

bool cmpb(nod i,nod j){
	return i.x<j.x;
}

ll ans,sum;

ll t;

void workk(){
	ans+=sum/(a[1].x+a[1].y)*2;
	sum%=(a[1].x+a[1].y);
	
	while(sum>=b[t].x&&t<=n){
		sum-=b[t].x;
		t++;
		ans++;
	}
	for(;t<=n;t+=2){
		if((b[t].x+b[t+1].x)<(a[1].x+a[1].y)){
			sum+=(a[1].x+a[1].y)-(b[t].x+b[t+1].x);
		}else{
			if(b[t].x<=a[1].y){
				sum+=a[1].x-b[t].y;
			}
			break;
		}
	}
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i].x=a[i].x;
		b[i].y=a[i].y;
	}
	sort(a+1,a+n+1,cmpa);
	sort(b+1,b+n+1,cmpb);
	
	sum=m;
	t++;
	while((sum>=b[t].x||sum>=a[1].x)&&t<=n){
		workk();
	}
	
	cout<<ans;
	return 0;
}
