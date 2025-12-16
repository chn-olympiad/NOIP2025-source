#include <bits/stdc++.h>
#define il inline static
#define fi first
#define se second
#define ls p<<1
#define rs p<<1|1
#define PII pair<int,int>
typedef long long ll;
using namespace std;

const int SZ=1e5+3;
const int MOD=1e9+7;

int n;
ll ans,sum,cnt,m,mn;
int price[SZ][3];
struct node{
	int x,pr,ty,num;
	bool operator < (const node &u) const{return (double)1.0*pr/num==(double)1.0*u.pr/u.num?u.num>num:(double)1.0*pr/num>(double)1.0*u.pr/u.num;}
};
priority_queue<node> Q;
bool flag=0;

il ll read(){
	ll res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<3)+(res<<1)+(c^48);
		c=getchar();
	}
	return res*f;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	//printf("n=%d,m=%lld\n",n,m);
	for(int i=1;i<=n;i++){
		price[i][0]=read();
		price[i][1]=read();
		price[i][2]=price[i][0]+price[i][1];
		Q.push({i,price[i][0],0,1});
		Q.push({i,price[i][2],2,2});
	}
	while(Q.size()&&sum<=m){
		int x=Q.top().x,pr=Q.top().pr,ty=Q.top().ty,num=Q.top().num;
		Q.pop();
		if(ty<=1){
			cnt+=num;
			sum+=pr;
			//Q.push({x,price[x][1-ty],1-ty,1});
			//printf("x=%d,sum=%lld,cnt=%lld\n",x,sum,cnt);
		}
		else{
			if(!flag) flag=1,mn=x;
			if(sum+pr>m) continue;
			ll a=(m-sum)/pr;
			cnt+=a*num;
			sum+=a*pr;
			Q.push({x,pr,ty,num});
			//printf("x=%d,sum=%lld,cnt=%lld\n",x,sum,cnt);
		}
	}
	if(sum>m) ans=cnt-1;
	else ans=cnt;
	if(flag){
		while(Q.size()) Q.pop();
		cnt=m/price[mn][2];
		sum=m-cnt*price[mn][2];
		cnt*=2;
		for(int i=1;i<=n;i++) Q.push({i,price[i][0],0,1});
		while(Q.size()&&sum>=0){
			int x=Q.top().x,pr=Q.top().pr,ty=Q.top().ty,num=Q.top().num;
			//printf("pr=%d\n,sum=%d\n",pr,);
			Q.pop();
			cnt+=num;
			sum-=pr;
			Q.push({x,price[x][1-ty],1-ty,1});
		}
		ans=max(ans,cnt-1);
	}
	printf("%lld\n",ans);
	return 0;
}
