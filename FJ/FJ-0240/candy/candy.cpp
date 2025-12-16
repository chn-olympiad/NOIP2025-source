#include<bits/stdc++.h>
using namespace std;
const int p=1e5+20;
int n;
long long m,ans,mt;
int minn=0x7fffffff;
struct cd{
	int x,y;
	int c;
	bool vis;
}a[p];
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > pq;
stack<int> fh;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
//	freopen("candy6.in","r",stdin);
//	freopen("candy.ans","w",stdout);
//	freopen("candy.in","w",stdin);
//	freopen("candy.ans","r",stdout);

	cin>>n>>m;
//	cout<<m<<endl;
	for(int i=0;i<n;i++){
		int ttt,tttt;
		scanf("%d%d",&ttt,&tttt);
	//	cout<<i<<" "<<ttt<<' '<<tttt<<endl;
		a[i].x=ttt;a[i].y=tttt;
		if(a[i].x+a[i].y<minn)mt=i;
		minn=min(minn,a[i].x+a[i].y);
		pq.push(make_pair(a[i].x,i));
	}
	while(m>=pq.top().first){
		int t=pq.top().first,r=pq.top().second;
		
		if((t*2<minn)||m<minn){
			a[r].vis=!a[r].vis;ans++;m-=t;pq.pop();
			pq.push(make_pair(( a[r].vis ? a[r].y : a[r].x),r));
			fh.push(t);
		}
		else{
			ans+=2*(m/minn);
		//	cout<<minn<<" "<<mt<<endl;
			m-=m/minn*minn;
		}
	}
	while(!fh.empty()){
		int k=fh.top();fh.pop();
		if(k+m>minn){
			ans++;m+=k;m-=minn;
		}
		else break;
	}
	cout<<ans<<endl;
//	cout<<m<<' '<<pq.top().first<<" "<<pq.top().second<<minn;
}

