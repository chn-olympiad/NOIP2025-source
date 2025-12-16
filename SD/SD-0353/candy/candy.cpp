#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct candy{
	ll x,y;
}a[100005];
struct ca{
	ll i,x;
	friend bool operator < (ca p,ca q){
		return p.x>q.x;
	}
}pp;
ll n,m,mi=2000000009,z=0,b[100005],u,lx;
priority_queue<ca> q;
ll read(){
	ll x=0;char c=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9'){
		x=x*10+(c^48);
		c=getchar();
	}
	return x;
}
bool cmp(candy p,candy q){
	return p.x<q.x;
}
/*
3 15
1 7
2 3
3 1

*/
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
//	cin>>n>>m;
	if(n==1){
		ll x,y;
		x=read();
		y=read();
//		cin>>x>>y;
		ll p=x+y;
		ll t=m/p;
		t*=2;
		if(m%p>x){
			t+=1;
		}
		cout<<t;
		return 0;
	}
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
//		cin>>a[i].x>>a[i].y;
		if(mi>a[i].x+a[i].y){
			mi=a[i].x+a[i].y;
			if(a[i].x>a[i].y){
				lx=1;
			}else{
				lx=2;
			}
			u=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i].x*2>mi){
			b[i]++;
		}else{
			z+=a[i].x;
			pp.i=i;
			pp.x=a[i].x;
			q.push(pp);
		}
	}
	ll t=(m-z)/mi;
//	cout<<m-z;
//	sort(a+1,a+1+n,cmp);
	ll v=m-t*mi;
	t*=2;
	if(lx==1){
//		cout<<1;
//		cout<<q.empty()<<'\n';
		while(!q.empty()){
//			cout<<1;
			if(q.top().x>v) /*cout<<q.top().x<<" "<<v<<'\n';*/break;
			ll w=q.top().x;
			q.pop();
			if(v-w<mi&&v>mi){
				if(q.empty()){
					v-=mi;
					t+=2;
				}else{
					v-=w;
					t++;
				}
			}else{
//				cout<<2<<'\n';
				v-=w;
				t++;
			}
		}	
	}else{
		while(!q.empty()){
			if(q.top().x>v) break; 
			ll w=q.top().x,wz=q.top().i;
			q.pop();
			if(wz==u){
				pp.i=wz;
				pp.x=a[wz].y;
				q.push(pp);
			}
			v-=w;
			t++;
		}
	}
//	cout<<t;
	printf("%lld",t);
	return 0;
} 
