#include<bits/stdc++.h>
#define ll long long 
using namespace std;

inline ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f*=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0';c=getchar();}
	return x*f;
}

const int N=1e5+10;

struct node{
	ll id,v;
}a[N];

ll n,m,x[N],y[N],bk[N]; 

bool cmp(node a,node b){
	return a.v<b.v;
}

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();m=read();
	
	for(int i=1;i<=n;i++){
		x[i]=read();y[i]=read();
		a[i].id=i;a[i].v=x[i];
	}
	
	ll mn=1e18;
	
	for(int i=1;i<=n;i++){
		mn=min(mn,x[i]+y[i]);
	}
	
	sort(a+1,a+n+1,cmp);
	
	ll ans=0;
	
	for(int i=1;i<=n;i++){
		if(a[i].v<=mn/2&&m>=a[i].v){
			bk[a[i].id]=1;
			m-=a[i].v;
			ans++;
		}
	}
	
	
	ans+=m/mn*2;
	m%=mn;
	
	
	for(int i=1;i<=n;i++){
		if(bk[i]){
			if(m>=y[i]){
				ans++;
				m-=y[i];
			}
		}else{
			if(m>=x[i]){
				ans++;
				m-=x[i];
			}
		}
	}
	
	cout<<ans<<endl;
	
	return 0;
} 
