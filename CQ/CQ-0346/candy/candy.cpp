#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pii pair<int,int>
namespace yyh{
	int n,m,sum[100005];
	struct node{
		int x,y;
	}a[100005];
	priority_queue<pii>p;
	bool cmp(node x,node y){
		return x.x<y.x;
	}
	signed main(){
		cin>>n>>m;
		int minn=1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i].x>>a[i].y;
			minn=min(minn,a[i].x+a[i].y);
		}
		int ans=m/minn*2;
//		cout<<minn<<endl;
		sort(a+1,a+n+1,cmp);
		m%=minn;
		for(int i=1;i<=n;i++)
			sum[i]=sum[i-1]+a[i].x;
		for(int i=1;i<=n;i++){
			int k=lower_bound(sum+i,sum+n+1,m+minn+sum[i-1])-sum;
			if(sum[k]-sum[i-1]>m+minn)k--;
			if((k-i+1>2||(sum[k]-sum[i-1]<minn&&k-i+1==2))&&m+minn>=sum[k]-sum[i-1]&&k>=i){
				ans+=k-i+1-2;
				m=m+minn-sum[k]+sum[i-1];
				i=k;
				continue;
			}
			if(m<a[i].x)break;
			ans++;
			m-=a[i].x;
		}
		cout<<ans<<endl;
		return 0;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	yyh::main();
	return 0;
}
/*
3 15
1 7
2 3
3 1
AC on 9:02
好玩！！
已经一无所有了...... 
*/
