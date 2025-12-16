#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define V vector
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
#define pb push_back
const int INF=1e9+10;
struct node{
	int val,num;
	friend bool operator <(const node &a,const node &b){
		if(a.val*b.num!=b.val*a.num)return a.val*b.num<b.val*a.num;
		return a.val<b.val;
	}
};
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,m;cin>>n>>m;
	V<node>a(n+1);
	FOR(i,1,n){
		int x,y;cin>>x>>y;
		a[i].val=x+y;a[i].num=2;//make it a pair
		a.pb({x,1});//alone
	}
	sort(a.begin()+1,a.end());
	priority_queue<int>q;
	int ans=0;
	FOR(i,1,2*n){
		if(m<a[i].val)continue;
		if(a[i].num==1){
			ans++;
			m-=a[i].val;
			q.push(a[i].val);
		}else{
			ans+=(m/a[i].val)*2;
			m=m%a[i].val;
			while(!q.empty()){
				int x=q.top();
				if(m+x>=a[i].val){
					ans+=2;
					ans--;
					q.pop();
					m=(m+x)%a[i].val;
				} else break;
			}
		}
	}
	cout<<ans;
	return 0;
}
/*
11 10
2 1
1 10
1 10
1 10
1 10
1 10
1 10
1 10
1 10
1 10
1 10
*/
