#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
const int N=1e5+5;
int x[N],y[N];
int ans;
bool vis[N];
struct node{
	int sum,id;
}q[N];
bool cmp(node xqwq,node yqwq){
	if(xqwq.sum==yqwq.sum){
		return y[xqwq.id]>y[yqwq.id];
	}
	return xqwq.sum<yqwq.sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		q[i].sum=x[i]+y[i];
		q[i].id=i;
	}
	sort(q+1,q+n+1,cmp);
	int now=q[1].id;
//	for(int i=1;i<=n;i++){
//		cout<<q[i].sum<<" "<<x[q[i].id]<<' '<<y[q[i].id]<<"***\n"; 
//	}
//	cout<<q[1].sum<<"***\n";
	for(int i=1;i<=n;i++){
		q[i].sum=x[i];
		q[i].id=i;
	}
	sort(q+1,q+n+1,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<q[i].sum<<" "<<x[q[i].id]<<' '<<y[q[i].id]<<"*****\n"; 
//	}
//	for(int i=1;i<=n;i++){
//		if(q[i].sum<=y[now]){
////			cout<<i<<"***\n";
//			if(m<q[i].sum){
//				cout<<ans;
//				return 0;	
//			} 
//			ans++;
//			m-=q[i].sum;
//			vis[q[i].id]=1;
//			cout<<i<<' '<<q[i].sum<<' '<<m<<"*****\n"; 
//		}
//	}
//	cout<<m<<"\n";
//	int t=m/(x[now]+y[now]);
//	ans+=2*t;
//	m-=t*(x[now]+y[now]);
//	cout<<m<<"\n";
//	if(vis[now]){
//		if(m<y[now]){
//			cout<<ans;
//			return 0;
//		}
//		else{
//			ans++;
//			m-=y[now];
//		}
//	}
//	cout<<m<<"*****\n";
//	for(int i=1;i<=n;i++){
//		if(!vis[q[i].id]){
//			if(m<q[i].sum){
//				cout<<ans;
//				return ans; 
//			}
//			ans++;
//			m-=q[i].sum;
//			vis[q[i].id]=1;
//		}
//	}
//	for(int i=1;i<=n;i++){
////			cout<<i<<"***\n";
//		if(m<q[i].sum){
//			cout<<ans;
//			return 0;	
//		} 
//		ans++;
//		m-=q[i].sum;
////			cout<<i<<' '<<q[i].sum<<' '<<m<<"*****\n"; 
//	}
	int pre=0;
	for(int i=0;i<=n;i++){
		pre+=q[i].sum;
		if(m<pre){
			cout<<ans;
			return 0;
		}
		int res=i;
		res+=2*(m-pre)/(x[now]+y[now]);
		ans=max(ans,res);
//		cout<<q[i].sum<<' '<<' '<<pre<<' '<<m<<" "<<res<<"***\n"; 
	}
	cout<<ans;
	return 0;
}
