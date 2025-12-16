#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=1e5+5;

struct k{
	ll u,v;
	bool o;
};
struct t{
	ll v,wz;
};

ll n,m,ans,q;
k a[N];
t b[N];
ll c[N];

bool cmp(t a1,t a2){
	return a1.v<a2.v;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].u>>a[i].v;
		b[i].v=a[i].u*2;
		b[i].wz=i;
		c[i]=a[i].u+a[i].v;
	}
	sort(b+1,b+n+1,cmp);
	sort(c+1,c+n+1);
	for(int i=1;i<=n&&b[i].v<c[1];i++){
		if(m<b[i].v/2){
			break;
		}
		ans++;
		m-=b[i].v/2;
		a[b[i].wz].o=1;
		q=i;
	}
	if(m>=c[1]){
		ans+=m/c[1]*2;
		m-=m/c[1]*c[1];
	}
	if(m+b[q].v/2>=c[1]){
		ans++;
		m=m+b[q].v/2-c[1];
		a[b[q].wz].o=0;
	}
	for(int i=1;i<=n;i++){
		if(a[i].o==1){
			b[i].v=a[i].v;
		}else{
			b[i].v=a[i].u;
		}
	}
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m<b[i].v){
			break;
		}
		m-=b[i].v;
		ans++;
	}
	
	
	cout<<ans;
	 
	
	
	
	return 0;
}
