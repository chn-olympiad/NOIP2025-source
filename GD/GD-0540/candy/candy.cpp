#include<bits/stdc++.h>
using namespace std;
#define x first
#define y second
#define int long long
bool mark[20]={0};
pair<int,int> can[100005];
int n,m;
bool cmp(pair<int,int>a,pair<int,int>b){
	return a.x+a.y<b.x+b.y;
}
int dfs(int m1){
	if(m1<=0)return 0;
	for(int i=1;i<=n;i++){
		if((mark[i]?can[i].y:can[i].x)==1){
			mark[i]^=1;
			int tem=dfs(m1-1)+1;
			mark[i]^=1;
			return tem;
		}
	}
	int maxx=0;
	for(int i=1;i<=n;i++){
		if((mark[i]?can[i].y:can[i].x)<=m1){
			int tem=m1-(mark[i]?can[i].y:can[i].x);
			mark[i]^=1;
			maxx=max(dfs(tem)+1,maxx);
			mark[i]^=1;
		}
	}
	return maxx;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i =1;i<=n;i++){
		scanf("%lld%lld",&can[i].x,&can[i].y);
	}
	if(n<=10){
		cout<<dfs(m);
		return 0;
	}
	bool fla=1;
	for(int i=1;i<=n;i++){
		if(can[i].x!=can[i].y){
			fla=0;
			break;
		}
	}
	if(fla){
		int minn=1000000000000000005;
		for(int i=1;i<=n;i++)minn=min(minn,can[i].x);
		cout<<m/minn;
		return 0;
	}
	sort(can+1,can+1+n,cmp);
	int k=can[1].x+can[1].y;
	int a=m%k;
	int maxx=m/k;
	maxx*=2;
	int kk=maxx;
	priority_queue<pair<int,int>>pq;
	for(int i=1;i<=n;i++){
		pq.push({-can[i].x,i});
	}
	int no=maxx;
	if(1){
		vector<int>ve; 
		while(-pq.top().x<=a){
			pair<int,int> tem=pq.top();
			a-=-tem.x;
			no++;
			pq.pop();
			pq.push({-(can[tem.y].x==-tem.x?can[tem.y].y:can[tem.y].x),tem.y});
			ve.push_back(tem.y);
		}
		maxx=max(maxx,no);
	}
	while(!pq.empty()&&kk>0){
		kk--;
		no-=2;
		a+=k;
		vector<int>ve;
		while(-pq.top().x<=a){
			pair<int,int> tem=pq.top();
			
			a-=-tem.x;
			no++;
			pq.pop();
			pq.push({-(can[tem.y].x==-tem.x?can[tem.y].y:can[tem.y].x),tem.y});
			ve.push_back(tem.y);
		}
		maxx=max(maxx,no);
		
		if(ve.size()<=1){
			cout<<maxx;
			return 0;
		}
		if(ve.size()==2&&ve[0]==ve[1]){
			
			cout<<maxx;
			return 0;
		}
	}
	cout<<maxx;
	return 0;
} 


















