//candy（被证伪1）(提交) 
//crx
//08点39分 --  09点09分 
#include<bits/stdc++.h>
#define ll long long
#define ls (k<<1)
#define rs (ls|1)
#define max(a,b) (a>b?a:b)
#define min(a,b) (a<b?a:b)
#define mkp(a,b) make_pair(a,b)
using namespace std;

//ll inline read(){
//	ll x=0,f=1;char c=getchar();
//	while(c<'0' || c>'9'){if(c == '-')f=-1;c=getchar();}
//	while(c>='0' && c<='9'){x = x*10+c-'0';c=getchar();}
//	return x*f;
//}

const int N = 1e6+10;
ll n,m,a[N][2],ans=0;
struct node{
	double average_val;
	ll all_val;
	ll xb;
	ll con;
	ll num;
	bool operator > (const node o)const{
		if(average_val == o.average_val)return all_val > o.all_val;
		return average_val > o.average_val;
	}
}; 

node make_node(ll val,ll x,ll co,ll nu){
	node p ;
	p.all_val=val;
	p.average_val = (double)(val) / (double)(nu);
	p.con = co;
	p.xb = x;
	p.num = nu;
	return p;
}

priority_queue <node,vector<node> , greater<node> > q;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		node temp1=make_node(a[i][0],i,0,1),temp2=make_node(a[i][0]+a[i][1],i,0,2);
		q.push(temp1),q.push(temp2);
	}
	while(m>=q.top().all_val){
		ans+=q.top().num;
		m -= q.top().all_val;
		node temp = q.top();
		if(temp.num == 1){
			q.pop();
			q.push(make_node(a[temp.xb][temp.con^1],temp.xb,temp.con^1,temp.num));
		}
	}
	while(!q.empty() && m>0){
		if(m<q.top().all_val){
			q.pop();
			continue;
		}
		else{
			ans+=q.top().num;
			m -= q.top().all_val;
			node temp = q.top();
			if(temp.num == 1){
				q.pop();
				q.push(make_node(a[temp.xb][temp.con^1],temp.xb,temp.con^1,temp.num));
			}
		}
	}
	cout<<ans<<'\n';
	fclose(stdin);
	fclose(stdout);
	return 0;
}
