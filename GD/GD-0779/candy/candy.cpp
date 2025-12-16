#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m,ans;
struct node{
	ll x,y;
}a[N]; 
bool cmp(node u,node v){
	return u.x+u.y<v.x+v.y;
}
struct qq{//从小到大 
	int id;
	ll val;
	bool operator<(const qq x)const{
		return x.val<val;
	}
};
priority_queue< qq> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y; 
	}
	sort(a+1,a+1+n,cmp);
	ll D=(a[1].x+a[1].y);
	ll K=(m/D);
	ans+=K*2;
	ll mm=K*D;
	for(int i=1;i<=n;i++){
		q.push((qq){i,a[i].x}); 
	}
	while(q.size()){
	    int x=q.top().val;
	    q.pop();
	    if(m-mm>=x){
	    	mm+=x;
	    	ans++;
	    	continue;
		}
		int y=q.top().val;
		q.pop();
		if(K>=1){
			if(x+y<D){
				K--;
				mm=mm-D+x+y;	
			}else{
				break;
			}
		}
	}
	cout<<ans<<'\n';
	return 0;
} 
