#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> Pair;
void read(int& x){
	x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
}
void read(ll& x){
	x=0;
	char c=getchar();
	while(!isdigit(c)) c=getchar();
	while(isdigit(c)){
		x=(x<<1ll)+(x<<3ll)+(c^'0');
		c=getchar();
	}
}
const int N=1e5+5;
int n;
ll m;
struct node{
	int x,y;
	node(){
	}
	node(int x_,int y_):x(x_),y(y_){
	}
}a[N],k[N];
int id=0,cnt,b[2*N];
bool cmp(node x,node y){
	return x.x<y.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	a[0].x=1e9;
	a[0].y=1e9;
	for(int i=1;i<=n;i++){
		read(a[i].x),read(a[i].y);
		if(a[id].x+a[id].y>=a[i].x+a[i].y) id=i;
	}
	for(int i=1;i<=n;i++){
		k[i]=node(a[i].x,i);
	}
	sort(k+1,k+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(k[i].y==id) continue;
		b[++cnt]=k[i].x;
		if(k[i].x>=a[k[i].y].y) b[++cnt]=a[k[i].y].y;
	}
	ll s=m/(a[id].x+a[id].y)*2;
	m=m%(a[id].x+a[id].y);
	if(m>=a[id].x){
		m-=a[id].x;
		s++;
	} 
	ll ans=s,ss=s;
	int l=1;
	for(int i=0;i<=min(ss,1ll*n);i++){
		ll u=min(ss,1ll*n)-i+1;
		if(i!=0){
			if(u%2==0) m+=a[id].y;
			else m+=a[id].x; 
		}
		while(l<=cnt&&m-b[l]>=0){
			ss++;
			m-=b[l];
			l++; 
		}
		ans=max(ans,ss-i);
	}
	cout<<ans;
	return 0;
} 
