#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int n,m;
struct node{
	int val,cnt;
	double pri;
	int pos;
	friend bool operator<(node x,node y){
		if(x.pri==y.pri) return x.val>y.val;
		return x.pri<y.pri;
	}
}op[N],bb[N];
bool vis[N];
struct joke{
	int id,val;
	friend bool operator<(joke x,joke y){
		return x.val<y.val;
	}
};
priority_queue<joke>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int a,b;cin>>a>>b;
		op[i]={a,1,a,i},op[i+n]={a+b,2,(a+b)*1.0/2,i};
		bb[i]={b,1,b,i};
	}
	sort(op+1,op+n*2+1);
	int sum=0,ans=0;
	for(int i=1;i<=n*2;i++){
		if(m<op[i].val&&op[i].cnt==1) continue;
		if(m<op[i].val&&op[i].cnt==2){
			if(q.size()&&m+q.top().val>=op[i].val){
				vis[q.top().id]=0;
				m+=q.top().val;
				ans--,q.pop();
			}
		}
		if(op[i].cnt==1){
			sum+=op[i].val,ans++;
			m-=op[i].val;
			vis[op[i].pos]=1;
			q.push(joke{op[i].pos,op[i].val});
		}
		else{
			int cnt=m/op[i].val;
			if(q.size()&&(m+q.top().val)/op[i].val>cnt){
				vis[q.top().id]=0;
				m+=q.top().val;
				ans--,q.pop();
			}
			sum+=m/op[i].val*op[i].val,ans+=m/op[i].val*op[i].cnt;
			m=m-m/op[i].val*op[i].val;
		}
		//cout<<op[i].val<<" "<<op[i].cnt<<" "<<sum<<"\n";
	}
	sort(bb+1,bb+n+1);
	for(int i=1;i<=n;i++){
		if(vis[bb[i].pos]&&m>=bb[i].val) ans++,m-=bb[i].val;
	}
	cout<<ans;
	return 0;
}



