#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
#define ll long long
ll n,m;

struct node{
	ll c1,c2;
	ll id;
	ll w;
	
}a[N];

bool cmp1(node a,node b){
	return a.w<b.w;
}

struct bbb{
	ll c;
	ll id;
	bool operator<(const bbb &t){
		return c<t.c;
	}
}b[N];
ll idx = 0;

struct ccc{
	ll id;
	ll cnt;
	ll w;
}two[N];
ll cnt;

ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i<=n;i++){
		scanf("%lld%lld",&a[i].c1,&a[i].c2);
		a[i].id = i;
		a[i].w= a[i].c1+a[i].c2;
//		two[i].id = i;
//		two[i].w = a[i].c1+a[i].c2;
		b[i].c= a[i].c1;
		b[i].id = i;
	}
	sort(a+1,a+1+n,cmp1);
//	for(int i = 1;i<=n;i++){
//		cout<<a[i].w<<endl;
//	}
//	
	sort(b+1,b+1+n);
//	cout<<endl;
//	for(int i = 1;i<=n;i++){
//		cout<<b[i].c<<endl;
//	}
	for(int i = 1;i<=n;i++){
		if(m>=a[i].w){
			ll c = m/a[i].w;
			m-=c*a[i].w;
			ans = ans+c+c;
			two[++cnt].cnt = c;
			two[cnt].w = a[i].w;
		}
	}
//	cout<<m<<endl;
	idx = 1;
	while(m>=b[idx].c){
		m-=b[idx].c;
		idx++;
		ans++;
	}
//	cout<<ans<<endl;
//	cout<<b[idx].c<<endl;
	for(int i = idx;i+2<=n;i+=3){
		if(cnt<=0) break; 
		ll all = b[i].c+b[i+1].c+b[i+2].c;
//		cout<<all<<endl;
		if(m+two[cnt].w<all) break;
		m+=two[cnt].w;
		m-=all;
		ans+=1;
		two[cnt].cnt--;
		if(two[cnt].cnt == 0){
			cnt--;
		}
	}
	
	
	printf("%lld",ans);
	
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
