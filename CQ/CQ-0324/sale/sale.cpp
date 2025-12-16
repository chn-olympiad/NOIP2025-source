#include<bits/stdc++.h>
namespace cxk{
	#define ll long long
	#define md 998244353
	using namespace std;
	ll c,t,n,m,ans,a[5005],f[10000];
	bitset<5005>vis;
	struct node{
		ll va,v,i;
		bool operator<(node x)const{
			if(va*x.v==x.va*v){
				if(v==x.v)return i<x.i;
				return v>x.v;
			}
			return va*x.v>x.va*v;
		}
	}b[5005];
	ll vr(){
		for(int i=1;i<=n;i++){
			b[i].va=a[i];
			if(vis[i])b[i].v=2;
			else b[i].v=1;
			b[i].i=i;
		}
		sort(b+1,b+1+n);
		ll nw=0,mn=m;
		for(int i=1;i<=n;i++){
			if(mn>=b[i].v){
				mn-=b[i].v;
				nw+=b[i].va;
			}
		}
		return nw;
	}
	ll bt(){
		for(int i=1;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++){
			ll v=1+vis[i];
			for(int j=m;j>=v;j--)f[j]=max(f[j],f[j-v]+a[i]);
		}
		return f[m];
	}
	void dfs(ll x){
		if(x>n){
			if(vr()>=bt())ans++;
			return;
		}
		vis[x]=0;
		dfs(x+1);
		vis[x]=1;
		dfs(x+1);
	}
	ll ksm(ll x,ll y){
		ll ans=1;
		while(y){
			if(y&1)ans=ans*x%md;
			x=x*x%md;
			y>>=1;
		}
		return ans;
	}
	int main(){
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(nullptr);
		cout.tie(nullptr);
		cin>>c>>t;
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			if(c==7||c==8||c==9||c==14||c==15){   //m=2
				ll mx=-1,mxx=-1;
				for(int i=1;i<=n;i++){
					if(a[i]>mx){
						mxx=mx;
						mx=a[i];
					}else if(a[i]>mxx)mxx=a[i];
				}
				if(mx<mxx+mxx)cout<<(ksm(2,n)-ksm(2,n-2)+md)%md<<"\n";
				else cout<<ksm(2,n)<<"\n";
			}else if(c==16||c==18)cout<<ksm(2,n)<<"\n";   //m=2n-1,a1=a2=...an
			else if(c==17)cout<<ksm(2,n)-1<<"\n";   //m-2n-2 
			else{   //bf
				ans=0;
				dfs(1);
				cout<<ans<<"\n"; 
			}
		}
		return 0;
	}
}
int main(){return cxk::main();}
/*
luogu:sto_kkk
//freopen
嗯，对，大概就是要退役了吧

我能不能上CQ迷惑行为大赏？

宣团：Kards社（但是我忘ID了qwq）

HJYOWL！！！
你说得对，但是HJYOWL是我的同学

回家第一件事，打开Kards竞技场
150金币一次，我非常癫狂
德国主国，法国盟国
3张撤退坦克，还有俯冲懵逼哥，谁能如何我！
正在寻找敌人，woc完蛋，是
沟槽的冰岛人!!!
1939工作室，我要曼哈顿你的工作室~~~

现在是12:58，再见，OI
*/
