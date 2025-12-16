#include<bits/stdc++.h>
using namespace std;
#define int long long

inline int read(){
	char c=getchar();
	int ans=0;
	int f=1;
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans=ans*10+c-'0';
		c=getchar();
	}
	return ans*f;
}

const int N=1e5+5;
struct node{
	int a,b,c;
}candy[N];
int n,m;
bool cmp1(node x,node y){
	if(x.c==y.c)return x.a<y.a;
	return x.c<y.c;
}

bool cmp2(node x,node y){
	return x.a<y.a;
}

int ans=0;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		candy[i].a=read();
		candy[i].b=read();
		candy[i].c=candy[i].a+candy[i].b;
	}
	sort(candy+1,candy+1+n,cmp1);
	ans=m/candy[1].c;
	ans*=2;
	m%=candy[1].c;
	sort(candy+1,candy+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(candy[i].a<m){
			ans++;
			m-=candy[i].a;
		}
	}
	printf("%lld",ans);
	return 0;
}
