#include<bits/stdc++.h>
#define ll long long
#define root 1,n,1
#define lson l,(l+r)/2,t*2
#define rson (l+r)/2+1,r,t*2+1
#define yuan l,r,t
#define inf -5000000009
#define N 50005
using namespace std;
ll n,a[N],q,L,R,b[N],f[4*N],c[4*N];
//void build(int l,int r,int t){
//	if(l==r){
//		f[t]=
//	}
//}
void color(int l,int r,int t,ll v){
	f[t]=max(f[t],v);
	int e=t;
	while(e>1){
		e/=2;
		f[e]=max(f[e],v);
	}
}
void add(int l,int r,int t,int x,int y,ll v){
	if(x<=l&&y>=r){
		color(yuan,v);
	}else{
		if(x>(l+r)/2){
			add(rson,x,y,v);
		}else if(y<=(l+r)/2+1){
			add(lson,x,y,v);
		}else{
			add(lson,x,y,v);
			add(rson,x,y,v);
		}
	}
}
ll find(int l,int r,int t,int x,int y){
	if(x<=l&&y>=r){
		return f[t];
	}else{
		if(x>(l+r)/2){
			return find(rson,x,y);
		}else if(y<=(l+r)/2+1){
			return find(lson,x,y);
		}else{
			return max(find(lson,x,y),find(rson,x,y));
		}
	}
}
void js(int x){
	b[x]=1;
	ll ma=inf,p=0;
	for(int i=1;i<x;i++){
		p+=a[i];
	}
	ma=max(ma,p);
	for(int i=2;i<n-x+1;i++){
		p-=a[i-1];
		p+=a[i-1+x];
		ma=max(ma,p);
	}
	add(root,x,x,ma); 
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>L>>R;
		for(int j=L;j<=R;j++){
			if(b[j]==0){
				js(j);
			}
		}
		cout<<find(root,L,R)<<'\n';
	}
	
	
	return 0;
} 
