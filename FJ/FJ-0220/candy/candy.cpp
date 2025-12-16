#include<bits/stdc++.h>
#define ll long long
using namespace std;
void read(int &x){int f=1;x=0;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}x=x*f;}
void read(ll &x){ll f=1;x=0;char c=getchar();while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}x=x*f;}
ll n,m;
priority_queue<ll>q;
ll u,v,minn=2e9,summ,cnt;
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);read(m); 
	for(int i=1;i<=n;i++){
		read(u);read(v);q.push(-u);
		minn=min(minn,u+v);
	}
	ans=m/minn*2;
	while(!q.empty()){
		summ-=q.top();q.pop();cnt++;
		if(summ>m)break;
		ans=max(ans,(m-summ)/minn*2+cnt);
	}
	cout<<ans;
	return 0;
}

