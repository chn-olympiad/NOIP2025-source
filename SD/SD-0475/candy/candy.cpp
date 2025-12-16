#include<bits/stdc++.h>
#define int long long
#define JTB ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
using namespace std;
const int MAXN=1e5+10;
struct CANDY{
	int id,op,val;
	bool operator < (const CANDY &rhs)const{
		return val*op>rhs.val*rhs.op;
	}
};
int n,m,ans;
int x[MAXN],y[MAXN],sig[MAXN],dou[MAXN];
priority_queue<CANDY>pq;
signed main(){
	JTB
	freopen("candy.in","r",stdin);//#6 WRONG!
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		sig[i]=x[i];
		dou[i]=x[i]+y[i];
		pq.push({i,2,sig[i]});
		pq.push({i,1,dou[i]});
	}
	while(m>0&&pq.size()){
		int id=pq.top().id;
		int op=pq.top().op;
		int val=pq.top().val;
//		cout<<"id:"<<id<<" op:"<<op<<" "<<pq.top().val<<endl;
		pq.pop();
		if(op==2){
			if(m-val>=0){
				m=m-val;
				ans++;
				pq.push({id,2,y[id]});
			}
		}
		else {
			int cnt=floor(1.0*m/val);
			m=m-cnt*val;
//			cout<<m<<endl;
			ans=ans+cnt*2;
		}
//		cout<<ans<<endl;
	}
	cout<<ans;//<<" "<<m;
	return 0;
} 
