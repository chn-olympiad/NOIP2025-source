#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=998244353;
int n,m;
ll cnt;
struct num{
	ll x,res;
	bool operator>(const num& other)const{
		if(x==other.x)return res>other.res;
		else return x>other.x;
	}
	bool operator<(const num& other)const{
		if(x==other.x)return res<other.res;
		else return x<other.x;
	}
	bool operator==(const num& other)const{
		return (x==other.x and res==other.res);
	}
};
num ans_dfs;
struct info{
	int id;//编号 
	int a;//原价
	int p; 
	double w;//性价比 
	bool operator<(const info& other)const{
		if(w==other.w and a==other.a){
			return id<other.id;
		}
		else if(w == other.w){
			return a>other.a;
		}
		else return w>other.w;
	}
}candy[N];

int get_id(ll &y){//0-->1    1-->2 
	if(!y)return 1;
	if(y&1){
		y>>=1;
		return 2;
	}
	else {
		y>>=1;
		return 1;
	}
}

void dfs(int j,num price,ll res){//编号 原价 钱 
	if(j>n){
		ans_dfs=max(ans_dfs,price);
		return;
	}
	if(candy[j].p <= res){
		num rt=price;
		rt.res+=candy[j].a;
		rt.x += rt.res/mod;
		rt.res%=mod;
		dfs(j+1, rt , res-candy[j].p);
	}
	dfs(j+1,price,res);
}
bool check(num ans){
	ans_dfs = {0,0};
	dfs(1,{0,0},m);
	return ans_dfs == ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		cnt=0;
		for(int i=1;i<=n;i++){
			cin>>candy[i].a;
			candy[i].id=i;
		}
		
		int maxd=(1<<n)-1;
		
		for(int nm=0;nm<=maxd;nm++){//状态
			ll y=nm;
			ll res=m;
			num price={0,0};//原价 
			
			for(int j=1;j<=n;j++){//糖果 
				int w=get_id(y);
				candy[j].p = w;
				candy[j].w = (candy[j].a * 1.0)/( w * 1.0);
			}
			
			sort(candy+1,candy+n+1);
			
			for(int j=1;j<=n;j++){
				if( res >= candy[j].p ){
					res = (res-candy[j].p);
					price.res += candy[j].a;
					price.x += price.res/mod;
					price.res%=mod;
				}
			}
			if( check(price) ){
				cnt++;
			}
		}	
		cout<<cnt<<"\n";
	}	
	return 0;
}

