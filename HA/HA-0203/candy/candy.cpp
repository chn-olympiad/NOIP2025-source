#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define maxn 200005

ll n,m;
int idx;
ll ans=0,tot=0;
struct node{
	ll a,b;
	ll c;
	int id;
}num[maxn];

node dp[maxn];


bool cmp1(node x,node y){
	return x.a<y.a;
}

bool cmp2(node x,node y){
	return x.c<y.c;
}


int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	
	cin>>n>>m;
	
	
	for(int i=1;i<=n;i++){
		cin>>num[i].a>>num[i].b;
		num[i].c=num[i].a+num[i].b;
		num[i].id=i;
	}
	
	for(int i=1;i<=n;i++){
		dp[i].a=num[i].a;
		dp[i].b=num[i].b;
		dp[i].c=num[i].c;
		dp[i].id=i;
	}
	
	sort(num+1,num+1+n,cmp1);
	sort(dp+1,dp+1+n,cmp2);
	
	idx=dp[1].id;
	tot=dp[1].c;
	
	for(int i=2;i<=n;i++){
		if(dp[i].c==tot){
			if(dp[i].a<dp[1].a){
				idx=dp[i].id;
			}
		}
		else{
			break;
		}
	}
	
	int u;
	
	
	for(int i=1;i<=n;i++){
		if(num[i].id==idx||num[i].a*2>tot){
			u=i;
			break;
		}
		if(m-num[i].a>=0){
			m-=num[i].a;
			ans++;
		}
	}
	ll q=0,p=0;
	ll t=m/tot;
	p=t*2;
	if(m-dp[1].a-tot*t>=0){
		p++;
	}
	
	q=t*2-1;
	m-=tot*t-dp[1].b;
	for(int i=u;i<=n;i++){
		if(i==idx){
			continue;
		}
		if(m-num[i].a>=0){
			q++;
			m-=num[i].a;
		}
		else{
			break;
		}
	}
	
	ans+=max(p,q);
	
	cout<<ans;
	
	
	return 0;
}
