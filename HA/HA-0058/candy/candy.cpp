#include<bits/stdc++.h>
#define ll long long
#define sp putchar(' ')
#define ed putchar('\n')
using namespace std;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
void write(ll x){
	if(x<0){putchar('-');x=-x;}
	if(x/10==0){putchar(x+'0');return;}
	write(x/10);putchar(x%10+'0');
}
const int N=1e5+10;
int n;
ll m,a[N],b[N];
ll mins=1e18;
struct node{
	ll v,id,tp;
	bool operator>(const node &x)const{return v>x.v;}
};
priority_queue<node,vector<node>,greater<node> >pq;
ll msum[N<<1],cnt=0;
ll ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		mins=min(mins,a[i]+b[i]);
	}
	msum[0]=0;
	for(int i=1;i<=n;i++){
		pq.push(node{a[i],i,0});
	}
	while(!pq.empty()){
		node u=pq.top();cnt++;
		msum[cnt]=msum[cnt-1]+u.v;
		pq.pop();
		if(u.tp==0)pq.push(node{b[u.id],u.id,1});
	}
	for(int i=0;i<=cnt;i++){
		if(m<msum[i])break;
		ans=max(ans,i+((m-msum[i])/mins)*2);
	}
	write(ans);
	return 0;
}
