#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace qhx{
	long long n,m,sum,ans,lst;
	struct node{
		long long x;
		long long y;
	}a[100005];
	bool cmp(node x,node y){
		return (x.x+x.y)<(y.x+y.y); 
	}
	bool cmp2(node x,node y){
		return x.x<=y.x;
	}
	struct node2{
		int id;
		int val;
		int k;
		bool operator <(const node2 &b)const{
			return val>b.val;
		}
	};
	priority_queue<node2> q;
	signed main(){
		ios::sync_with_stdio(false);
		cin.tie(0);
		cout.tie(0);
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x>>a[i].y;
			sum+=a[i].x;
		}
		sort(a+1,a+1+n,cmp);
		int kkk=(a[1].x+a[1].y);
		if(m>sum){
			ans+=(m-sum)/kkk*2;
			m=m-((m-sum)/kkk)*kkk;
		}
		sort(a+1,a+1+n,cmp2);
		for(int i=1;i<n;i+=2){
			if((a[i].x+a[i+1].x)>kkk||m<(a[i].x+a[i+1].x)){
				break;
			}
			ans+=2;
			m-=(a[i].x+a[i+1].x);
			lst=i+1;
		}
		ans+=m/kkk*2;
		m=m%kkk;
		for(int i=lst+1;i<=n;i++){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
			}
			else{
				break;
			}
		}
		cout<<ans;
		return 0;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	qhx::main();
	return 0;
}
//RP++
//hjy360
